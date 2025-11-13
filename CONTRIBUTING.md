# Contributing to BG22 Remote Control

Thank you for your interest in contributing to the BG22 Remote Control project! We welcome contributions from the community.

## How to Contribute

### Reporting Issues

If you find a bug or have a feature request:

1. Check if the issue already exists in the [Issues](https://github.com/hvtai2025/bg22_remote/issues) page
2. If not, create a new issue with a clear title and description
3. Include steps to reproduce (for bugs) or use cases (for features)

### Submitting Changes

1. **Fork the Repository**
   ```bash
   # Fork on GitHub, then clone your fork
   git clone https://github.com/YOUR_USERNAME/bg22_remote.git
   cd bg22_remote
   ```

2. **Create a Branch**
   ```bash
   git checkout -b feature/your-feature-name
   # or
   git checkout -b fix/your-bug-fix
   ```

3. **Make Your Changes**
   - Follow the existing code style
   - Add comments where necessary
   - Update documentation if needed

4. **Test Your Changes**
   ```bash
   make clean
   make
   make run
   ```

5. **Commit Your Changes**
   ```bash
   git add .
   git commit -m "Add feature: description of your changes"
   ```

6. **Push to Your Fork**
   ```bash
   git push origin feature/your-feature-name
   ```

7. **Create a Pull Request**
   - Go to the original repository on GitHub
   - Click "New Pull Request"
   - Select your fork and branch
   - Provide a clear description of your changes

## Code Style Guidelines

- Use consistent indentation (4 spaces)
- Follow C99 standard
- Add Doxygen-style comments for functions
- Keep functions small and focused
- Use meaningful variable names

## Testing

- Ensure your code compiles without warnings
- Test on the target hardware if possible
- Add examples for new features

## Documentation

- Update README.md if adding new features
- Update API.md for API changes
- Add comments for complex logic
- Include examples where appropriate

## Questions?

Feel free to open an issue for discussion before starting work on major changes.

Thank you for contributing!
