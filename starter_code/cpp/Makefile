CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -pedantic

CPP_SRC := toposort_dfs.cpp
CPP_BIN := toposort_dfs

.PHONY: all cpp run clean

all: cpp

cpp: $(CPP_BIN)

$(CPP_BIN): $(CPP_SRC)
	$(CXX) $(CXXFLAGS) $< -o $@

run: cpp
	@if [ -z "$(INPUT)" ]; then \
		echo "Usage: make run INPUT=path/to/graph.txt"; \
		exit 1; \
	fi
	./$(CPP_BIN) $(INPUT)

clean:
	rm -f $(CPP_BIN)
