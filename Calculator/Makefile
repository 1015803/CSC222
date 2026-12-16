.PHONY: all

all:
	@if $(MAKE) -q calculator; then \
		echo "Already compiled!"; \
	else \
		$(MAKE) calculator; \
	fi

calculator: main.cpp calculator.cpp calculator.h
	g++ main.cpp calculator.cpp -o calculator
