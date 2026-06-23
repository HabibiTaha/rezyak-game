CXX := g++
CXXFLAGS := -std=gnu++17 -O2 -Wall -Wextra -Wpedantic
INCLUDE := include
SRC := src
PROJ := $(SRC)/project
BIN := bin

OBJS := $(SRC)/Spinner.o $(PROJ)/main.o

all: project

$(BIN)/project: $(OBJS)
	@mkdir -p $(BIN)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJS)

$(SRC)/Spinner.o: $(SRC)/Spinner.cpp $(INCLUDE)/Spinner.hpp
	$(CXX) $(CXXFLAGS) -I$(INCLUDE) -c $< -o $@

$(PROJ)/main.o: $(PROJ)/main.cpp $(INCLUDE)/Spinner.hpp $(INCLUDE)/PayoutTable.hpp $(INCLUDE)/Player.hpp
	$(CXX) $(CXXFLAGS) -I$(INCLUDE) -c $< -o $@

project: $(BIN)/project

style:
	@echo "style: placeholder (integrate clang-format or course tool)"

static:
	@echo "static: placeholder (integrate cppcheck/clang-tidy)"

memcheck: project
	@echo "memcheck: placeholder (run valgrind if available)"
	@echo "valgrind --leak-check=full ./bin/project"

clean:
	rm -rf $(BIN) $(SRC)/*.o $(PROJ)/*.o
