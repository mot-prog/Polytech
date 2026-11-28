JAVAC = javac
JAVA = java
SRCDIR = .
MAINCLASS = CircuitTest

SOURCES = $(wildcard *.java)
CLASSES = $(SOURCES:%.java=%.class)

.PHONY: all run clean

all: $(CLASSES)

%.class: %.java
	$(JAVAC) $(SOURCES)

run: all
	$(JAVA) $(MAINCLASS)

clean:
	rm *.class
