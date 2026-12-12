# [Gold IV] ProblemSolving이 아니에요 - 35154 

[문제 링크](https://acmicpc.net/problem/35154) 

### 성능 요약

메모리: 99936 KB, 시간: 200 ms, 언어: C++20

### 분류

다이나믹 프로그래밍

### 제출 일자

2026년 12월 13일 07:45:31

### 문제 설명

<p>지훈이는 <strong>PS</strong>라는 자료구조를 만들었다. 하지만 <strong>PS</strong>라는 이름의 특성상 ProblemSolving으로 오해받고는 한다.</p>

<p><strong>PS</strong> 자료구조는 문자 <code>P</code>를 저장하는 스택(Stack)으로, 다음 두 명령어를 사용한다.</p>

<ul>
<li><code>PP</code>: 문자 <code>P</code> 하나를 <strong>PS</strong> 스택 맨 위에 push한다.</li>
<li><code>P</code>: <strong>PS</strong> 스택 맨 위의 문자 <code>P</code> 하나를 pop한다. 단, <strong>PS</strong> 스택이 비어 있을 때는 수행할 수 없다.</li>
</ul>

<p>지훈이는 명령어들을 공백 없이 이어 붙이면 <code>P</code>의 나열이 된다는 사실을 알았다. 문득, <code>P</code>가 $N$개 나열된 문자열이 주어졌을 때 이를 유효한 명령어로 해석하는 방법이 총 몇 가지나 될지 궁금해졌다.</p>

<p>처음에 <strong>PS</strong> 스택이 비어 있을 때, $N$개의 <code>P</code>로 이루어진 문자열을 유효하게 해석할 수 있는 경우의 수를 구해보자. 비어 있는 <strong>PS</strong> 스택에서 pop을 하는 경우 유효하지 않은 해석임을 유의하자.</p>

### 입력 

 <p>첫 번째 줄에 테스트 케이스의 개수 $T(1\le T\le 5\, 000)$가 주어진다.</p>

<p>두 번째 줄에 각 테스트 케이스의 $N$을 의미하는 서로 다른 정수 $N_1,N_2,\cdots ,N_T(1\le N_i\le 5\, 000)$가 공백으로 구분되어 오름차순으로 주어진다.</p>

### 출력 

 <p>첫 번째 줄부터 $T$줄에 걸쳐 각 테스트 케이스 별로 한 줄씩 정답을 $998\, 244\, 353$으로 나눈 나머지를 출력한다. 단, 유효하게 해석할 수 있는 방법이 없다면 대신 <span style="color:#e74c3c;"><code>-1</code></span>을 출력한다.</p>

