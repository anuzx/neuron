# neuron

A simple linear neuron that learns multiplication from a dataset using gradient descent, implemented from scratch in C++.

## How it works

- Takes an input and multiplies it by a trainable weight.
- Uses a training dataset to learn the multiplication pattern.
- Calculates prediction error using squared error loss.
- Uses gradient descent to update the weight.
- Repeats the process over multiple epochs.

## Build and Run

**Requirements:** g++ and GNU Make.

```bash
# Clone the repository
git clone https://github.com/anuzx/neuron.git
cd neuron

# Build the project
make

# Run the neuron
make run

# Clean build files
make clean
```

## Makefile

The Makefile handles compilation and execution.

- `make` – Compiles `src/main.cpp` into `build/main`.
- `make run` – Builds the project if needed and executes it.
- `make clean` – Removes the build directory.