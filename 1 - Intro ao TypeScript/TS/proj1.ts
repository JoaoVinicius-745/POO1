import { performance } from "perf_hooks"; // Necessário no Node.js

class Student {
  name: string;
  grades: number[];

  constructor(name: string) {
    this.name = name;
    this.grades = [];
  }

  addGrade(g: number): void {
    this.grades.push(g);
  }

  average(): number {
    if (this.grades.length === 0) return 0;
    const soma = this.grades.reduce((total, nota) => total + nota, 0);
    return soma / this.grades.length;
  }
}

const start = performance.now();

const students: Student[] = [];

const aluno1 = new Student("Maria");
const aluno2 = new Student("João");
const aluno3 = new Student("Ana");

aluno1.addGrade(8);
aluno1.addGrade(9);
aluno1.addGrade(10);

aluno2.addGrade(5);
aluno2.addGrade(6);

aluno3.addGrade(7);
aluno3.addGrade(8);
aluno3.addGrade(9);

students.push(aluno1, aluno2, aluno3);

for (const estudante of students) {
  console.log(`${estudante.name} - Média: ${estudante.average().toFixed(2)}`);
}

const end = performance.now();

console.log(`\nTempo de execução: ${(end - start).toFixed(3)} ms`);
