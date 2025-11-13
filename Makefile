CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -I./include
LDFLAGS = 
TARGET = bg22_remote
SRCDIR = src
OBJDIR = obj
BINDIR = bin

# Source files
SOURCES = $(wildcard $(SRCDIR)/*.c)
OBJECTS = $(SOURCES:$(SRCDIR)/%.c=$(OBJDIR)/%.o)

# Default target
all: directories $(BINDIR)/$(TARGET)

# Create necessary directories
directories:
	@mkdir -p $(OBJDIR)
	@mkdir -p $(BINDIR)

# Link the target
$(BINDIR)/$(TARGET): $(OBJECTS)
	$(CC) $(OBJECTS) $(LDFLAGS) -o $@
	@echo "Build complete: $@"

# Compile source files
$(OBJDIR)/%.o: $(SRCDIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

# Run the program
run: all
	./$(BINDIR)/$(TARGET)

# Clean build artifacts
clean:
	rm -rf $(OBJDIR) $(BINDIR)
	@echo "Clean complete"

# Install (copy to /usr/local/bin)
install: all
	@echo "Installing $(TARGET) to /usr/local/bin"
	@sudo cp $(BINDIR)/$(TARGET) /usr/local/bin/
	@echo "Installation complete"

# Uninstall
uninstall:
	@echo "Removing $(TARGET) from /usr/local/bin"
	@sudo rm -f /usr/local/bin/$(TARGET)
	@echo "Uninstall complete"

.PHONY: all directories clean run install uninstall
