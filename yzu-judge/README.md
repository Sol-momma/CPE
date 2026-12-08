# YZU Judge 答え一覧

https://yzujudge.com/problems の全問題と、このリポジトリにある答え（C++）の対応表です。リポジトリは非公開のままです。YZU Judge には何も提出していません。

- 全 314 問（easy 82 / medium 104 / hard 128）。問題一覧は公開API（ログイン不要）から取得（取得日 2026-12-08、台湾時間）
- 答えあり 108 問 = 既存 70 問（UVa番号で照合）+ 追加 38 問
- 答えなし 206 問（easy 1 / medium 78 / hard 127）
- 追加分の確認: `g++ -O2 -std=c++17` でコンパイルし、YZU Judge の問題ページにあるサンプル入出力と一致（結果は [verify.txt](verify.txt)）。サンプルは各問題1件だけなので、本番の判定を通る保証ではありません。
- 既存の照合: YZU Judge の `uva_id` が、`answers/CPE49-xx.cpp` / `CPE26-xxx.cpp` のUVa番号と同じなら「既存」。

| YZU番号 | UVa | 難易度 | タイトル | 答え | 解き方（追加分） |
|---|---|---|---|---|---|
| 27 | 10079 | easy | [Pizza Cutting](https://yzujudge.com/problems/27) | [追加](../answers/YZU-0027.cpp) | 直線N本で作れる最大の区画数は 1 + N(N+1)/2。N=210000000 で32bitを超えるので long long。負の数で終了。 |
| 34 | 10696 | easy | [f91](https://yzujudge.com/problems/34) | [追加](../answers/YZU-0034.cpp) | N<=100 のときは f91(N)=91、N>=101 なら N-10（再帰を実際に回さず、この結果を使う）。入力が多いので高速入出力。 |
| 35 | 10252 | easy | [Common Permutation](https://yzujudge.com/problems/35) | [既存](../answers/CPE49-11.cpp) |  |
| 42 | 10189 | easy | [Minesweeper](https://yzujudge.com/problems/42) | [既存](../answers/CPE26-071.cpp) |  |
| 48 | 10591 | easy | [Happy Number](https://yzujudge.com/problems/48) | [追加](../answers/YZU-0048.cpp) | 各桁の2乗の和を繰り返し、1になれば Happy。同じ数が再び出たらループなので Unhappy（出た数を set で覚える）。 |
| 55 | 100 | easy | [The 3n + 1 problem](https://yzujudge.com/problems/55) | [既存](../answers/CPE49-04.cpp) |  |
| 56 | 483 | easy | [Word Scramble](https://yzujudge.com/problems/56) | [追加](../answers/YZU-0056.cpp) | 1行ずつ読み、空白以外の連続（単語）をひっくり返す。空白はそのまま出す。 |
| 62 | 11063 | easy | [B2-sequence](https://yzujudge.com/problems/62) | [既存](../answers/CPE49-23.cpp) |  |
| 63 | 541 | easy | [Error Correction](https://yzujudge.com/problems/63) | [追加](../answers/YZU-0063.cpp) | 各行・各列の1の数を数える。奇数の行と列がどちらも0個なら OK、どちらも1個ずつならその交点を反転、それ以外は Corrupt。 |
| 69 | 11461 | easy | [Square Numbers](https://yzujudge.com/problems/69) | [既存](../answers/CPE49-22.cpp) |  |
| 70 | 10327 | easy | [Flip Sort](https://yzujudge.com/problems/70) | [既存](../answers/CPE26-121.cpp) |  |
| 76 | 12250 | easy | [Language Detection](https://yzujudge.com/problems/76) | [追加](../answers/YZU-0076.cpp) | 挨拶の単語と言語を map に入れて引く。なければ UNKNOWN。# で終了。 |
| 77 | 382 | easy | [Perfection](https://yzujudge.com/problems/77) | [追加](../answers/YZU-0077.cpp) | 約数のうち自分以外の和を求め、自分と比べて PERFECT / ABUNDANT / DEFICIENT。数は5桁右寄せ＋スペース2つ。 |
| 118 | 11934 | easy | [Magic Formula](https://yzujudge.com/problems/118) | [追加](../answers/YZU-0118.cpp) | x=0..L を全部 f(x)=ax^2+bx+c で計算して d で割り切れる数を数える。負の値も出るので long long。0 0 0 0 0 で終了。 |
| 119 | 11349 | easy | [Symmetric Matrix](https://yzujudge.com/problems/119) | [既存](../answers/CPE49-21.cpp) |  |
| 120 | 834 | easy | [Continued Fractions](https://yzujudge.com/problems/120) | [追加](../answers/YZU-0120.cpp) | ユークリッドの互除法。商を順に並べると連分数になる（最初の商が b0）。 |
| 125 | 10035 | easy | [Primary Arithmetic](https://yzujudge.com/problems/125) | [既存](../answers/CPE26-042.cpp) |  |
| 126 | 11824 | easy | [A Minimum Land Price](https://yzujudge.com/problems/126) | [追加](../answers/YZU-0126.cpp) | 大きい土地ほど先に（小さいべき乗で）買うのが最安。大きい順に並べ、年 t のとき 2×L^t を足す。5000000を超えたらその時点で Too expensive（べき乗のあふれを避ける）。 |
| 127 | 13055 | easy | [Inception](https://yzujudge.com/problems/127) | [追加](../answers/YZU-0127.cpp) | 夢の中の人を stack に入れる。Sleep で push、Kick で（空でなければ）pop、Test で先頭を出す。 |
| 132 | 10931 | easy | [Parity](https://yzujudge.com/problems/132) | [既存](../answers/CPE49-28.cpp) |  |
| 133 | 10789 | easy | [Prime Frequency](https://yzujudge.com/problems/133) | [追加](../answers/YZU-0133.cpp) | 文字ごとの出現回数を数え、回数が素数の文字を ASCII 順に並べる。なければ empty。 |
| 139 | 11332 | easy | [Summing Digits](https://yzujudge.com/problems/139) | [既存](../answers/CPE49-10.cpp) |  |
| 140 | 11219 | easy | [How old are you?](https://yzujudge.com/problems/140) | [既存](../answers/CPE26-033.cpp) |  |
| 146 | 10190 | easy | [Divide, But Not Quite Conquer!](https://yzujudge.com/problems/146) | [既存](../answers/CPE49-32.cpp) |  |
| 147 | 11000 | easy | [Bee](https://yzujudge.com/problems/147) | [追加](../answers/YZU-0147.cpp) | オス m とメス f を毎年更新: 新オス=m+f、新メス=1+m（不死の1匹＋オスが産んだメス）。合計=オス+メス。 |
| 153 | 12908 | easy | [The book thief](https://yzujudge.com/problems/153) | [追加](../answers/YZU-0153.cpp) | 1〜n の合計 n(n+1)/2 が s より大きくなる最初の n を探す。その差が忘れたページ。 |
| 154 | 10642 | easy | [Can You Solve It](https://yzujudge.com/problems/154) | [既存](../answers/CPE49-38.cpp) |  |
| 155 | 13171 | easy | [Pixel Art](https://yzujudge.com/problems/155) | [追加](../answers/YZU-0155.cpp) | 必要な絵の具を文字ごとに数え、持っている量を引く。どれかが負なら NO、そうでなければ YES と残り。 |
| 160 | 1260 | easy | [Sales](https://yzujudge.com/problems/160) | [追加](../answers/YZU-0160.cpp) | 2日目以降、それ以前で売上が自分以下の日を二重ループで数えて足す（n≤1000なので十分速い）。 |
| 161 | 11728 | easy | [Alternate Task](https://yzujudge.com/problems/161) | [既存](../answers/CPE26-094.cpp) |  |
| 167 | 12959 | easy | [Strategy Game](https://yzujudge.com/problems/167) | [追加](../answers/YZU-0167.cpp) | 選手ごとに合計点を足し、最大の人を選ぶ。同点なら後ろ（番号が大きい）人が勝つので >= で更新。 |
| 168 | 10222 | easy | [Decode the Mad man](https://yzujudge.com/problems/168) | [既存](../answers/CPE49-09.cpp) |  |
| 173 | 12019 | easy | [Doom's Day Algorithm](https://yzujudge.com/problems/173) | [既存](../answers/CPE49-14.cpp) |  |
| 174 | 10921 | easy | [Find the Telephone](https://yzujudge.com/problems/174) | [既存](../answers/CPE26-024.cpp) |  |
| 180 | 11689 | easy | [Soda Surpler](https://yzujudge.com/problems/180) | [追加](../answers/YZU-0180.cpp) | 空きびんが c 本以上ある間、c本ごとに1本飲む。飲んだ分だけ空きびんが戻る。 |
| 187 | 10050 | easy | [Hartals](https://yzujudge.com/problems/187) | [既存](../answers/CPE49-30.cpp) |  |
| 188 | 458 | easy | [The Decoder](https://yzujudge.com/problems/188) | [追加](../answers/YZU-0188.cpp) | 例から、全ての文字が ASCII で7ずれている（'1'→'*'）。各文字から7を引く。 |
| 194 | 11498 | easy | [Division of Nlogonia](https://yzujudge.com/problems/194) | [追加](../answers/YZU-0194.cpp) | 分割点 (N,M) と家 (X,Y) を比べる。X==N か Y==M なら divisa、Y>M なら北、X>N なら東で NO/NE/SO/SE を決める。 |
| 206 | 11677 | easy | [Alarm Clock](https://yzujudge.com/problems/206) | [追加](../answers/YZU-0206.cpp) | 両方を「分」に直して引く。0以下なら翌日なので1440を足す。0 0 0 0 で終了。 |
| 207 | 11417 | easy | [GCD](https://yzujudge.com/problems/207) | [既存](../answers/CPE49-35.cpp) |  |
| 212 | 11541 | easy | [Decoding](https://yzujudge.com/problems/212) | [既存](../answers/CPE26-022.cpp) |  |
| 218 | 1594 | easy | [Ducci Sequence](https://yzujudge.com/problems/218) | [追加](../answers/YZU-0218.cpp) | 隣との差の絶対値を取る操作を最大1000回くり返す。全部0になれば ZERO、ならなければ LOOP。 |
| 226 | 1583 | easy | [Digit Generator](https://yzujudge.com/problems/226) | [追加](../answers/YZU-0226.cpp) | N の生成元 x は N より小さく、x+(各桁の和)=N。x は N-60 以上しかありえない（桁の和は最大45）ので、小さい順に試して最初に見つかったものを出す。 |
| 232 | 11636 | easy | [Hello World!](https://yzujudge.com/problems/232) | [追加](../answers/YZU-0232.cpp) | 貼り付けで最大2倍になるので、2^k >= N になる最小の k が答え。 |
| 239 | 12650 | easy | [Dangerous Dive](https://yzujudge.com/problems/239) | [追加](../answers/YZU-0239.cpp) | 帰ってきた人に印をつけ、印のない番号を小さい順に「番号＋空白」で出す。全員戻っていれば * 。 |
| 246 | 11455 | easy | [Behold My Quadrangle](https://yzujudge.com/problems/246) | [追加](../answers/YZU-0246.cpp) | 4辺を小さい順に並べる。全部同じなら square、a==b かつ c==d なら rectangle、最長辺が他の3辺の和より小さければ quadrangle、それ以外は banana。 |
| 247 | 913 | easy | [Joana and the Odd Numbers](https://yzujudge.com/problems/247) | [既存](../answers/CPE26-102.cpp) |  |
| 252 | 488 | easy | [Triangle Wave](https://yzujudge.com/problems/252) | [追加](../answers/YZU-0252.cpp) | 1波は 1,22,...,A個のA,...,1。波と波の間、ケースとケースの間に空行を入れ、最後には入れない。 |
| 258 | 10071 | easy | [Back to High School Physics](https://yzujudge.com/problems/258) | [既存](../answers/CPE49-24.cpp) |  |
| 262 | 11743 | easy | [Credit Check](https://yzujudge.com/problems/262) | [既存](../answers/CPE26-083.cpp) |  |
| 263 | 299 | easy | [Train Swapping](https://yzujudge.com/problems/263) | [既存](../answers/CPE49-42.cpp) |  |
| 269 | 1225 | easy | [Digit Counting](https://yzujudge.com/problems/269) | [既存](../answers/CPE26-093.cpp) |  |
| 270 | 12195 | easy | [Jingle Composing](https://yzujudge.com/problems/270) | なし |  |
| 283 | 11364 | easy | [Parking](https://yzujudge.com/problems/283) | [追加](../answers/YZU-0283.cpp) | 駐車位置は店の最小位置と最大位置の間のどこでもよく、歩く距離は (最大-最小)×2。 |
| 288 | 11192 | easy | [Group Reverse](https://yzujudge.com/problems/288) | [追加](../answers/YZU-0288.cpp) | 文字列を G 等分し、各グループをその場で逆順にする。 |
| 293 | 11942 | easy | [Lumberjack Sequencing](https://yzujudge.com/problems/293) | [既存](../answers/CPE26-123.cpp) |  |
| 300 | 11764 | easy | [Jumping Mario](https://yzujudge.com/problems/300) | [追加](../answers/YZU-0300.cpp) | 隣の壁と高さを比べ、高くなれば high、低くなれば low を数える。 |
| 301 | 10082 | easy | [WERTYU](https://yzujudge.com/problems/301) | [追加](../answers/YZU-0301.cpp) | キーボードの並びを文字列にして、各文字の1つ左の文字に置き換える。空白はそのまま。 |
| 319 | 1585 | easy | [Score](https://yzujudge.com/problems/319) | [追加](../answers/YZU-0319.cpp) | O が続く間は連続数を1ずつ増やして足し、X が出たら連続数を0に戻す。 |
| 320 | 10474 | easy | [Where is the marble](https://yzujudge.com/problems/320) | [追加](../answers/YZU-0320.cpp) | 大きさ順に並べ替え、lower_bound で最初に見つかる位置（1始まり）を求める。 |
| 325 | 591 | easy | [Box of Bricks](https://yzujudge.com/problems/325) | [追加](../answers/YZU-0325.cpp) | 平均より高い山の「超過分」の合計が、最小の移動回数。 |
| 339 | 579 | easy | [ClockHands](https://yzujudge.com/problems/339) | [追加](../answers/YZU-0339.cpp) | 時針は 30度×時 + 0.5度×分、分針は 6度×分。差の絶対値が180を超えたら360から引く。 |
| 345 | 10783 | easy | [Odd Sum](https://yzujudge.com/problems/345) | [既存](../answers/CPE49-19.cpp) |  |
| 355 | 12602 | easy | [Nice Licence Plates](https://yzujudge.com/problems/355) | [追加](../answers/YZU-0355.cpp) | 文字部分を26進数、数字部分を10進数に直し、差の絶対値が100以下なら nice。 |
| 356 | 10235 | easy | [Simply Emirp](https://yzujudge.com/problems/356) | [既存](../answers/CPE49-33.cpp) |  |
| 362 | 264 | easy | [Count on Cantor](https://yzujudge.com/problems/362) | [追加](../answers/YZU-0362.cpp) | n 番目が属する斜めの番号 d を求める（d(d-1)/2 < n <= d(d+1)/2）。d が偶数なら p=k, q=d+1-k、奇数ならその逆（k は斜めの中の位置）。 |
| 363 | 10018 | easy | [Reverse and Add](https://yzujudge.com/problems/363) | [既存](../answers/CPE26-081.cpp) |  |
| 369 | - | easy | [A + B](https://yzujudge.com/problems/369) | [追加](../answers/YZU-0369.cpp) | 2つの整数を読んで足して出す。 |
| 370 | 10055 | easy | [Hashmat the Brave Warrior](https://yzujudge.com/problems/370) | [既存](../answers/CPE49-02.cpp) |  |
| 371 | 272 | easy | [TeX Quotes](https://yzujudge.com/problems/371) | [既存](../answers/CPE26-011.cpp) |  |
| 372 | 10008 | easy | [What's Cryptanalysis?](https://yzujudge.com/problems/372) | [既存](../answers/CPE49-08.cpp) |  |
| 373 | 10019 | easy | [Funny Encryption Method](https://yzujudge.com/problems/373) | [既存](../answers/CPE49-27.cpp) |  |
| 374 | 10041 | easy | [Vito's Family](https://yzujudge.com/problems/374) | [既存](../answers/CPE49-01.cpp) |  |
| 375 | 10057 | easy | [A mid-summer night's dream](https://yzujudge.com/problems/375) | [既存](../answers/CPE49-40.cpp) |  |
| 376 | 10093 | easy | [An Easy Problem!](https://yzujudge.com/problems/376) | [既存](../answers/CPE49-25.cpp) |  |
| 377 | 10170 | easy | [The Hotel with Infinite Rooms](https://yzujudge.com/problems/377) | [既存](../answers/CPE49-17.cpp) |  |
| 378 | 10193 | easy | [All You Need Is Love](https://yzujudge.com/problems/378) | [既存](../answers/CPE49-31.cpp) |  |
| 379 | 10812 | easy | [Beat the Spread!](https://yzujudge.com/problems/379) | [既存](../answers/CPE49-20.cpp) |  |
| 380 | 10908 | easy | [Largest Square](https://yzujudge.com/problems/380) | [既存](../answers/CPE49-36.cpp) |  |
| 381 | 10929 | easy | [You can say 11](https://yzujudge.com/problems/381) | [既存](../answers/CPE49-05.cpp) |  |
| 382 | 11005 | easy | [Cheapest Base](https://yzujudge.com/problems/382) | [既存](../answers/CPE49-29.cpp) |  |
| 383 | 11150 | easy | [Cola](https://yzujudge.com/problems/383) | [既存](../answers/CPE49-48.cpp) |  |
| 28 | 11321 | medium | [Sort! Sort!! And Sort!!!](https://yzujudge.com/problems/28) | [既存](../answers/CPE49-49.cpp) |  |
| 29 | 706 | medium | [LC-Display](https://yzujudge.com/problems/29) | [既存](../answers/CPE26-073.cpp) |  |
| 30 | 1203 | medium | [Argus](https://yzujudge.com/problems/30) | なし |  |
| 31 | 10405 | medium | [Longest Common Subsequence](https://yzujudge.com/problems/31) | なし |  |
| 36 | 10935 | medium | [Throwing cards away I](https://yzujudge.com/problems/36) | [既存](../answers/CPE26-141.cpp) |  |
| 41 | 11639 | medium | [Guard the Land](https://yzujudge.com/problems/41) | なし |  |
| 43 | 11956 | medium | [Brainfuck](https://yzujudge.com/problems/43) | なし |  |
| 49 | 10010 | medium | [Where's Waldorf?](https://yzujudge.com/problems/49) | [既存](../answers/CPE26-072.cpp) |  |
| 50 | 10226 | medium | [Hardwood Species](https://yzujudge.com/problems/50) | [既存](../answers/CPE49-43.cpp) |  |
| 51 | 10365 | medium | [Blocks](https://yzujudge.com/problems/51) | [既存](../answers/CPE26-092.cpp) |  |
| 52 | 11039 | medium | [Building designing](https://yzujudge.com/problems/52) | [既存](../answers/CPE26-124.cpp) |  |
| 57 | 673 | medium | [Parentheses Balance](https://yzujudge.com/problems/57) | [既存](../answers/CPE26-143.cpp) |  |
| 58 | 417 | medium | [Word Index](https://yzujudge.com/problems/58) | なし |  |
| 64 | 441 | medium | [Lotto](https://yzujudge.com/problems/64) | なし |  |
| 65 | 543 | medium | [Goldbach’s Conjecture](https://yzujudge.com/problems/65) | なし |  |
| 66 | 357 | medium | [Let Me Count The Ways](https://yzujudge.com/problems/66) | なし |  |
| 71 | 10815 | medium | [Andy’s First Dictionary](https://yzujudge.com/problems/71) | なし |  |
| 72 | 13242 | medium | [Pool Filling](https://yzujudge.com/problems/72) | なし |  |
| 73 | 12442 | medium | [Forwarding Emails](https://yzujudge.com/problems/73) | なし |  |
| 78 | 10268 | medium | [498-bis](https://yzujudge.com/problems/78) | [既存](../answers/CPE49-18.cpp) |  |
| 79 | 10273 | medium | [Eat or Not to Eat?](https://yzujudge.com/problems/79) | なし |  |
| 99 | 11233 | medium | [Deli Deli](https://yzujudge.com/problems/99) | なし |  |
| 106 | 10242 | medium | [Fourth Point!!](https://yzujudge.com/problems/106) | [既存](../answers/CPE49-39.cpp) |  |
| 121 | 12455 | medium | [Bars](https://yzujudge.com/problems/121) | なし |  |
| 128 | 11240 | medium | [Antimonotonicity](https://yzujudge.com/problems/128) | なし |  |
| 129 | 160 | medium | [Factors and Factorials](https://yzujudge.com/problems/129) | なし |  |
| 134 | 10903 | medium | [Rock-Paper-Scissors Tournament](https://yzujudge.com/problems/134) | なし |  |
| 135 | 10336 | medium | [Rank the Languages](https://yzujudge.com/problems/135) | なし |  |
| 136 | 300 | medium | [Maya Calendar](https://yzujudge.com/problems/136) | なし |  |
| 141 | 1339 | medium | [Ancient Cipher](https://yzujudge.com/problems/141) | なし |  |
| 142 | 11957 | medium | [Checkers](https://yzujudge.com/problems/142) | なし |  |
| 148 | 12592 | medium | [Slogan Learning of Princess](https://yzujudge.com/problems/148) | なし |  |
| 151 | 674 | medium | [Coin Change](https://yzujudge.com/problems/151) | なし |  |
| 156 | 11360 | medium | [Having Fun with Matrices](https://yzujudge.com/problems/156) | なし |  |
| 157 | 10326 | medium | [The Polynomial Equation](https://yzujudge.com/problems/157) | なし |  |
| 162 | 118 | medium | [Mutant Flatworld Explorers](https://yzujudge.com/problems/162) | [既存](../answers/CPE49-47.cpp) |  |
| 163 | 11078 | medium | [Open Credit System](https://yzujudge.com/problems/163) | なし |  |
| 164 | 10800 | medium | [Not That Kind of Graph](https://yzujudge.com/problems/164) | [既存](../answers/CPE26-074.cpp) |  |
| 169 | 12970 | medium | [Alcoholic Pilots](https://yzujudge.com/problems/169) | なし |  |
| 170 | 12869 | medium | [Zeroes](https://yzujudge.com/problems/170) | なし |  |
| 175 | 725 | medium | [Division](https://yzujudge.com/problems/175) | なし |  |
| 176 | 11489 | medium | [Integer Game](https://yzujudge.com/problems/176) | なし |  |
| 181 | 10188 | medium | [Automated Judge Script](https://yzujudge.com/problems/181) | なし |  |
| 182 | 10415 | medium | [Eb Alto Saxophone Player](https://yzujudge.com/problems/182) | [既存](../answers/CPE49-46.cpp) |  |
| 189 | 389 | medium | [Basically Speaking](https://yzujudge.com/problems/189) | なし |  |
| 190 | 10267 | medium | [Graphical Editor](https://yzujudge.com/problems/190) | なし |  |
| 191 | 615 | medium | [Is It A Tree?](https://yzujudge.com/problems/191) | なし |  |
| 195 | 1368 | medium | [DNA Consensus String](https://yzujudge.com/problems/195) | なし |  |
| 196 | 855 | medium | [Lunch in Grid City](https://yzujudge.com/problems/196) | なし |  |
| 200 | 263 | medium | [Number Chains](https://yzujudge.com/problems/200) | なし |  |
| 201 | 1237 | medium | [Expert Enough?](https://yzujudge.com/problems/201) | なし |  |
| 202 | 12918 | medium | [Lucky Thief](https://yzujudge.com/problems/202) | なし |  |
| 208 | 12820 | medium | [Cool Word](https://yzujudge.com/problems/208) | [既存](../answers/CPE26-132.cpp) |  |
| 214 | 255 | medium | [Correct Move](https://yzujudge.com/problems/214) | なし |  |
| 219 | 11220 | medium | [Decoding the message.](https://yzujudge.com/problems/219) | なし |  |
| 220 | 10221 | medium | [Satellites](https://yzujudge.com/problems/220) | [既存](../answers/CPE49-37.cpp) |  |
| 221 | 846 | medium | [Steps](https://yzujudge.com/problems/221) | なし |  |
| 223 | 10810 | medium | [Ultra-QuickSort](https://yzujudge.com/problems/223) | なし |  |
| 225 | 11678 | medium | [Cards' Exchange](https://yzujudge.com/problems/225) | なし |  |
| 227 | 10420 | medium | [List of Conquests](https://yzujudge.com/problems/227) | [既存](../answers/CPE49-07.cpp) |  |
| 228 | 10530 | medium | [Guessing Game](https://yzujudge.com/problems/228) | なし |  |
| 233 | 10550 | medium | [Combination Lock](https://yzujudge.com/problems/233) | なし |  |
| 234 | 10101 | medium | [Bangla Numbers](https://yzujudge.com/problems/234) | [既存](../answers/CPE49-06.cpp) |  |
| 235 | 294 | medium | [Divisors](https://yzujudge.com/problems/235) | なし |  |
| 240 | 10409 | medium | [Die Game](https://yzujudge.com/problems/240) | [既存](../answers/CPE26-082.cpp) |  |
| 243 | 13185 | medium | [DPA Numbers I](https://yzujudge.com/problems/243) | なし |  |
| 248 | 686 | medium | [Goldbach’s Conjecture (II)](https://yzujudge.com/problems/248) | なし |  |
| 249 | 514 | medium | [Rails](https://yzujudge.com/problems/249) | なし |  |
| 251 | 12532 | medium | [Interval Product](https://yzujudge.com/problems/251) | なし |  |
| 253 | 10633 | medium | [Rare Easy Problem](https://yzujudge.com/problems/253) | なし |  |
| 265 | 696 | medium | [How Many Knights](https://yzujudge.com/problems/265) | なし |  |
| 271 | 10056 | medium | [What is the Probability?](https://yzujudge.com/problems/271) | [既存](../answers/CPE49-16.cpp) |  |
| 272 | 1200 | medium | [A DP Problem](https://yzujudge.com/problems/272) | なし |  |
| 276 | 482 | medium | [Permutation Arrays](https://yzujudge.com/problems/276) | なし |  |
| 277 | 10038 | medium | [Jolly Jumpers](https://yzujudge.com/problems/277) | [既存](../answers/CPE49-15.cpp) |  |
| 278 | 496 | medium | [Simply Subsets](https://yzujudge.com/problems/278) | [既存](../answers/CPE26-133.cpp) |  |
| 279 | 993 | medium | [Product of Digits](https://yzujudge.com/problems/279) | [既存](../answers/CPE26-053.cpp) |  |
| 284 | 865 | medium | [Substitution Cypher](https://yzujudge.com/problems/284) | なし |  |
| 285 | 1644 | medium | [Prime Gap](https://yzujudge.com/problems/285) | なし |  |
| 289 | 1587 | medium | [Box](https://yzujudge.com/problems/289) | なし |  |
| 294 | 499 | medium | [What's The Frequency, Kenneth?](https://yzujudge.com/problems/294) | なし |  |
| 295 | 948 | medium | [Fibonaccimal Base](https://yzujudge.com/problems/295) | [既存](../answers/CPE26-064.cpp) |  |
| 296 | 10200 | medium | [Prime Time](https://yzujudge.com/problems/296) | なし |  |
| 297 | 11995 | medium | [I Can Guess the Data Structure!](https://yzujudge.com/problems/297) | なし |  |
| 302 | 10062 | medium | [Tell me the frequencies!](https://yzujudge.com/problems/302) | [既存](../answers/CPE49-41.cpp) |  |
| 303 | 406 | medium | [Prime Cuts](https://yzujudge.com/problems/303) | なし |  |
| 304 | 10106 | medium | [Product](https://yzujudge.com/problems/304) | なし |  |
| 307 | 10487 | medium | [Closest Sums](https://yzujudge.com/problems/307) | なし |  |
| 310 | 10533 | medium | [Digit Primes](https://yzujudge.com/problems/310) | なし |  |
| 312 | 455 | medium | [Periodic Strings](https://yzujudge.com/problems/312) | なし |  |
| 313 | 490 | medium | [Rotating Sentences](https://yzujudge.com/problems/313) | [既存](../answers/CPE49-12.cpp) |  |
| 314 | 11389 | medium | [The Bus Driver Problem](https://yzujudge.com/problems/314) | なし |  |
| 326 | 10922 | medium | [2 the 9s](https://yzujudge.com/problems/326) | [既存](../answers/CPE49-34.cpp) |  |
| 327 | 409 | medium | [Excuses, Excuses!](https://yzujudge.com/problems/327) | なし |  |
| 332 | 494 | medium | [Kindergarten Counting Game](https://yzujudge.com/problems/332) | なし |  |
| 333 | 11054 | medium | [Wine trading in Gergovia](https://yzujudge.com/problems/333) | なし |  |
| 340 | 630 | medium | [Anagrams (II)](https://yzujudge.com/problems/340) | なし |  |
| 341 | 10763 | medium | [Foreign Exchange](https://yzujudge.com/problems/341) | なし |  |
| 346 | 141 | medium | [The Spot Game](https://yzujudge.com/problems/346) | なし |  |
| 347 | 105 | medium | [The Skyline Problem](https://yzujudge.com/problems/347) | なし |  |
| 350 | 401 | medium | [Palindromes](https://yzujudge.com/problems/350) | なし |  |
| 351 | 11040 | medium | [Add bricks in the wall](https://yzujudge.com/problems/351) | なし |  |
| 357 | 11917 | medium | [Do Your Own Homework!](https://yzujudge.com/problems/357) | なし |  |
| 364 | 612 | medium | [DNA Sorting](https://yzujudge.com/problems/364) | なし |  |
| 32 | 11806 | hard | [Cheerleaders](https://yzujudge.com/problems/32) | なし |  |
| 33 | 1660 | hard | [Cable TV Network](https://yzujudge.com/problems/33) | なし |  |
| 37 | 10665 | hard | [Diatribe against Pigeonholes](https://yzujudge.com/problems/37) | なし |  |
| 38 | 10125 | hard | [Sumsets](https://yzujudge.com/problems/38) | なし |  |
| 39 | 10436 | hard | [Cheapest Way](https://yzujudge.com/problems/39) | なし |  |
| 40 | 10154 | hard | [Weights and Measures](https://yzujudge.com/problems/40) | なし |  |
| 44 | 665 | hard | [False coin](https://yzujudge.com/problems/44) | なし |  |
| 45 | 1062 | hard | [Containers](https://yzujudge.com/problems/45) | なし |  |
| 46 | 297 | hard | [Quadtrees](https://yzujudge.com/problems/46) | なし |  |
| 47 | 11481 | hard | [Arrange the Numbers](https://yzujudge.com/problems/47) | なし |  |
| 53 | 11526 | hard | [H(n)](https://yzujudge.com/problems/53) | なし |  |
| 59 | 907 | hard | [Winterim Backpacking Trip](https://yzujudge.com/problems/59) | なし |  |
| 60 | 111 | hard | [History Grading](https://yzujudge.com/problems/60) | なし |  |
| 61 | 13211 | hard | [Geonosis](https://yzujudge.com/problems/61) | なし |  |
| 67 | 10740 | hard | [Not the Best](https://yzujudge.com/problems/67) | なし |  |
| 68 | 1234 | hard | [RACING](https://yzujudge.com/problems/68) | なし |  |
| 74 | 10690 | hard | [Expression Again](https://yzujudge.com/problems/74) | なし |  |
| 75 | 13204 | hard | [Count these Permutations](https://yzujudge.com/problems/75) | なし |  |
| 81 | 10626 | hard | [Buying Coke](https://yzujudge.com/problems/81) | なし |  |
| 82 | 1657 | hard | [Game](https://yzujudge.com/problems/82) | なし |  |
| 110 | 10721 | hard | [Bar Codes](https://yzujudge.com/problems/110) | なし |  |
| 122 | 512 | hard | [Spreadsheet Tracking](https://yzujudge.com/problems/122) | なし |  |
| 123 | 828 | hard | [Deciphering Messages](https://yzujudge.com/problems/123) | なし |  |
| 124 | 1714 | hard | [Keyboarding](https://yzujudge.com/problems/124) | なし |  |
| 130 | 1366 | hard | [Martian Mining](https://yzujudge.com/problems/130) | なし |  |
| 131 | 11624 | hard | [Fire!](https://yzujudge.com/problems/131) | なし |  |
| 137 | 11584 | hard | [Partitioning by Palindromes](https://yzujudge.com/problems/137) | なし |  |
| 138 | 10635 | hard | [Prince and Princess](https://yzujudge.com/problems/138) | なし |  |
| 143 | 815 | hard | [Flooded!](https://yzujudge.com/problems/143) | なし |  |
| 144 | 10397 | hard | [Connect the Campus](https://yzujudge.com/problems/144) | なし |  |
| 145 | 437 | hard | [The Tower of Babylon](https://yzujudge.com/problems/145) | なし |  |
| 149 | 1640 | hard | [The Counting Problem](https://yzujudge.com/problems/149) | なし |  |
| 150 | 108 | hard | [Maximum Sum](https://yzujudge.com/problems/150) | なし |  |
| 152 | 1101 | hard | [To Add or to Multiply](https://yzujudge.com/problems/152) | なし |  |
| 158 | 12627 | hard | [Erratic Expansion](https://yzujudge.com/problems/158) | なし |  |
| 159 | 11659 | hard | [Informants](https://yzujudge.com/problems/159) | なし |  |
| 165 | 11792 | hard | [Krochanska is Here!](https://yzujudge.com/problems/165) | なし |  |
| 166 | 12911 | hard | [Subset sum](https://yzujudge.com/problems/166) | なし |  |
| 171 | 380 | hard | [Call Forwarding](https://yzujudge.com/problems/171) | なし |  |
| 172 | 11258 | hard | [String Partition](https://yzujudge.com/problems/172) | なし |  |
| 177 | 12218 | hard | [An Industrial Spy](https://yzujudge.com/problems/177) | なし |  |
| 178 | 11495 | hard | [Bubbles and Buckets](https://yzujudge.com/problems/178) | なし |  |
| 179 | 709 | hard | [Formatting Text](https://yzujudge.com/problems/179) | なし |  |
| 183 | 11536 | hard | [Smallest Sub-Array](https://yzujudge.com/problems/183) | なし |  |
| 184 | 11960 | hard | [Divisor Game](https://yzujudge.com/problems/184) | なし |  |
| 185 | 12319 | hard | [Edgetown’s Traffic Jams](https://yzujudge.com/problems/185) | なし |  |
| 186 | 11633 | hard | [Food portion size](https://yzujudge.com/problems/186) | なし |  |
| 192 | 1746 | hard | [String Theory](https://yzujudge.com/problems/192) | なし |  |
| 193 | 165 | hard | [Stamps](https://yzujudge.com/problems/193) | なし |  |
| 198 | 10130 | hard | [SuperSale](https://yzujudge.com/problems/198) | なし |  |
| 199 | 10583 | hard | [Ubiquitous Religions](https://yzujudge.com/problems/199) | なし |  |
| 203 | 1316 | hard | [Supermarket](https://yzujudge.com/problems/203) | なし |  |
| 204 | 11730 | hard | [Number Transformation](https://yzujudge.com/problems/204) | なし |  |
| 205 | 11284 | hard | [Shopping Trip](https://yzujudge.com/problems/205) | なし |  |
| 209 | 13257 | hard | [License Plates](https://yzujudge.com/problems/209) | なし |  |
| 210 | 544 | hard | [Heavy Cargo](https://yzujudge.com/problems/210) | なし |  |
| 211 | 11987 | hard | [Almost Union-Find](https://yzujudge.com/problems/211) | なし |  |
| 215 | 679 | hard | [Dropping Balls](https://yzujudge.com/problems/215) | なし |  |
| 217 | 11456 | hard | [Trainsorting](https://yzujudge.com/problems/217) | なし |  |
| 222 | 1056 | hard | [Degrees of Separation](https://yzujudge.com/problems/222) | なし |  |
| 224 | 12096 | hard | [The SetStack Computer](https://yzujudge.com/problems/224) | なし |  |
| 229 | 1207 | hard | [AGTC](https://yzujudge.com/problems/229) | なし |  |
| 230 | 11747 | hard | [Heavy Cycle Edges](https://yzujudge.com/problems/230) | なし |  |
| 231 | 10603 | hard | [Fill](https://yzujudge.com/problems/231) | なし |  |
| 236 | 1262 | hard | [Password](https://yzujudge.com/problems/236) | なし |  |
| 237 | 12385 | hard | [Interesting Sequences](https://yzujudge.com/problems/237) | なし |  |
| 238 | 12041 | hard | [BFS (Binary Fibonacci String)](https://yzujudge.com/problems/238) | なし |  |
| 242 | 11157 | hard | [Dynamic Frog](https://yzujudge.com/problems/242) | なし |  |
| 244 | 12208 | hard | [How Many Ones Needed?](https://yzujudge.com/problems/244) | なし |  |
| 245 | 10364 | hard | [Square](https://yzujudge.com/problems/245) | なし |  |
| 250 | 11908 | hard | [Skyscraper](https://yzujudge.com/problems/250) | なし |  |
| 254 | 1730 | hard | [Sum of MSLCM](https://yzujudge.com/problems/254) | なし |  |
| 255 | 10004 | hard | [Bicoloring](https://yzujudge.com/problems/255) | なし |  |
| 256 | 10664 | hard | [Luggage](https://yzujudge.com/problems/256) | なし |  |
| 257 | 11085 | hard | [Back to the 8-Queens](https://yzujudge.com/problems/257) | なし |  |
| 259 | 10142 | hard | [Australian Voting](https://yzujudge.com/problems/259) | なし |  |
| 260 | 12382 | hard | [Grid of Lamps](https://yzujudge.com/problems/260) | なし |  |
| 261 | 10074 | hard | [Take the Land](https://yzujudge.com/problems/261) | なし |  |
| 266 | 11264 | hard | [Coin Collector](https://yzujudge.com/problems/266) | なし |  |
| 268 | 12223 | hard | [Moving to Nuremberg](https://yzujudge.com/problems/268) | なし |  |
| 273 | 12797 | hard | [Letters](https://yzujudge.com/problems/273) | なし |  |
| 274 | 1208 | hard | [Oreon](https://yzujudge.com/problems/274) | なし |  |
| 275 | 1513 | hard | [Movie collection](https://yzujudge.com/problems/275) | なし |  |
| 280 | 11067 | hard | [Little Red Riding Hood](https://yzujudge.com/problems/280) | なし |  |
| 281 | 122 | hard | [Trees on the level](https://yzujudge.com/problems/281) | なし |  |
| 282 | 1650 | hard | [Number String](https://yzujudge.com/problems/282) | なし |  |
| 286 | 10066 | hard | [The Twin Towers](https://yzujudge.com/problems/286) | なし |  |
| 287 | 11401 | hard | [Triangle Counting](https://yzujudge.com/problems/287) | なし |  |
| 290 | 11344 | hard | [The Huge One](https://yzujudge.com/problems/290) | なし |  |
| 291 | 12694 | hard | [Meeting Room Arrangement](https://yzujudge.com/problems/291) | なし |  |
| 292 | 439 | hard | [Knight Moves](https://yzujudge.com/problems/292) | なし |  |
| 298 | 10025 | hard | [The ? 1 ? 2 ? ... ? n = k problem](https://yzujudge.com/problems/298) | なし |  |
| 299 | 11472 | hard | [Beautiful Numbers](https://yzujudge.com/problems/299) | なし |  |
| 305 | 10026 | hard | [Shoemaker's Problem](https://yzujudge.com/problems/305) | なし |  |
| 306 | 10032 | hard | [Tug of War](https://yzujudge.com/problems/306) | なし |  |
| 308 | 10382 | hard | [Watering Grass](https://yzujudge.com/problems/308) | なし |  |
| 309 | 748 | hard | [Exponentiation](https://yzujudge.com/problems/309) | なし |  |
| 311 | 11003 | hard | [Boxes](https://yzujudge.com/problems/311) | なし |  |
| 315 | 967 | hard | [Circular](https://yzujudge.com/problems/315) | なし |  |
| 316 | 378 | hard | [Intersecting Lines](https://yzujudge.com/problems/316) | なし |  |
| 317 | 1632 | hard | [Alibaba](https://yzujudge.com/problems/317) | なし |  |
| 318 | 240 | hard | [Variable Radix Huffman Encoding](https://yzujudge.com/problems/318) | なし |  |
| 321 | 540 | hard | [Team Queue](https://yzujudge.com/problems/321) | なし |  |
| 322 | 536 | hard | [Tree Recovery](https://yzujudge.com/problems/322) | なし |  |
| 323 | 10369 | hard | [Arctic Network](https://yzujudge.com/problems/323) | なし |  |
| 324 | 714 | hard | [Copying Books](https://yzujudge.com/problems/324) | なし |  |
| 328 | 11538 | hard | [Chess Queen](https://yzujudge.com/problems/328) | なし |  |
| 329 | 534 | hard | [Frogger](https://yzujudge.com/problems/329) | なし |  |
| 330 | 242 | hard | [Stamps and Envelope Size](https://yzujudge.com/problems/330) | なし |  |
| 331 | 302 | hard | [John's trip](https://yzujudge.com/problems/331) | なし |  |
| 335 | 337 | hard | [Interpreting Control Sequence](https://yzujudge.com/problems/335) | なし |  |
| 336 | 397 | hard | [Equation Elation](https://yzujudge.com/problems/336) | なし |  |
| 337 | 798 | hard | [Tile Puzzle](https://yzujudge.com/problems/337) | なし |  |
| 338 | 820 | hard | [Internet Bandwidth](https://yzujudge.com/problems/338) | なし |  |
| 342 | 10407 | hard | [Simple division](https://yzujudge.com/problems/342) | なし |  |
| 343 | 501 | hard | [Black Box](https://yzujudge.com/problems/343) | なし |  |
| 344 | 753 | hard | [A Plug for UNIX](https://yzujudge.com/problems/344) | なし |  |
| 348 | 516 | hard | [Prime Land](https://yzujudge.com/problems/348) | [既存](../answers/CPE26-054.cpp) |  |
| 349 | 10099 | hard | [The Tourist Guide](https://yzujudge.com/problems/349) | なし |  |
| 352 | 11094 | hard | [Continents](https://yzujudge.com/problems/352) | なし |  |
| 353 | 929 | hard | [Number Maze](https://yzujudge.com/problems/353) | なし |  |
| 354 | 315 | hard | [Network](https://yzujudge.com/problems/354) | なし |  |
| 358 | 10666 | hard | [The Eurocup is Here!](https://yzujudge.com/problems/358) | なし |  |
| 359 | 657 | hard | [The Die is Cast](https://yzujudge.com/problems/359) | なし |  |
| 360 | 12654 | hard | [Patches](https://yzujudge.com/problems/360) | なし |  |
| 361 | 288 | hard | [Arithmetic Operations With Large Integers](https://yzujudge.com/problems/361) | なし |  |
| 366 | 11336 | hard | [DRM](https://yzujudge.com/problems/366) | なし |  |
| 367 | 10309 | hard | [Turn the Lights Off](https://yzujudge.com/problems/367) | なし |  |
