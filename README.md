## CRUD - Modern C++ plus SQLite

### Instalation in Linux

```bash
sudo apt update && sudo apt install -y g++ cmake ninja-build libsqlite3-dev
```

### Build and run with Ninja

```bash
cmake -B build -G Ninja
cmake --build build
./build/app
```

