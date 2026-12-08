# YZU Judge 答え一覧（今日のCPEで出そうな順）

https://yzujudge.com/problems の全問題と、このリポジトリにある答え（C++）の対応表です。YZU Judge には何も提出していません。

**並べ方**: ①一顆星選集49題のうち YZU Judge にある問題を出そうな順位どおり → ②過去のCPEに出たが49題に入っていない問題（出た回数の多い順、同じなら最後に出たのが新しい順）→ ③過去のCPEに一度も出ていない問題（easy→medium→hard）。
**確率の出どころ**: https://ahch-to.sol-momma.com/#/analysis と同じ計算（2026-12-08 の回に向けた、49題それぞれの出題確率。過去64回の公式記録 https://cpe.mcu.edu.tw/history.php から算出）。過去の出題回数・最後に出た日も同じ分析の記録による。

- 全 314 問（easy 82 / medium 104 / hard 128）。問題一覧は公開API（ログイン不要）から取得（2026-12-08、台湾時間）
- 答えあり 186 問 = 既存 70 問（UVa番号で照合）+ 追加 116 問（easy 38 / medium 78 / hard 0）
- 答えなし 128 問（easy 1 / medium 0 / hard 127）
- 追加分の確認: `g++ -O2 -std=c++17` でコンパイルし、YZU Judge の問題ページにあるサンプル入出力と一致（結果と注は [verify.txt](verify.txt)）。サンプルは各問題1件だけなので、本番の判定を通る保証ではありません。
- 既存の照合: YZU Judge の `uva_id` が、`answers/CPE49-xx.cpp` / `CPE26-xxx.cpp` のUVa番号と同じなら「既存」。

## ① 一顆星選集49題のうち YZU Judge にある問題（49問、出そうな順）

| 順位 | 出題確率 | YZU番号 | UVa | 難易度 | タイトル | 過去の出題 | 答え | 解き方（追加分） |
|---|---|---|---|---|---|---|---|---|
| 1 | 3.7% | 370 | 10055 | easy | [Hashmat the Brave Warrior](https://yzujudge.com/problems/370) | なし | [既存](../answers/CPE49-02.cpp) |  |
| 2 | 3.7% | 379 | 10812 | easy | [Beat the Spread!](https://yzujudge.com/problems/379) | なし | [既存](../answers/CPE49-20.cpp) |  |
| 3 | 3.7% | 375 | 10057 | easy | [A mid-summer night's dream](https://yzujudge.com/problems/375) | なし | [既存](../answers/CPE49-40.cpp) |  |
| 4 | 2.7% | 383 | 11150 | easy | [Cola](https://yzujudge.com/problems/383) | 1回（最後 2010-12-23） | [既存](../answers/CPE49-48.cpp) |  |
| 5 | 2.7% | 371 | 272 | easy | [TeX Quotes](https://yzujudge.com/problems/371) | 1回（最後 2011-05-25） | [既存](../answers/CPE26-011.cpp) |  |
| 6 | 2.7% | 381 | 10929 | easy | [You can say 11](https://yzujudge.com/problems/381) | 1回（最後 2011-12-20） | [既存](../answers/CPE49-05.cpp) |  |
| 7 | 2.7% | 377 | 10170 | easy | [The Hotel with Infinite Rooms](https://yzujudge.com/problems/377) | 1回（最後 2012-09-25） | [既存](../answers/CPE49-17.cpp) |  |
| 8 | 2.7% | 378 | 10193 | easy | [All You Need Is Love](https://yzujudge.com/problems/378) | 1回（最後 2012-09-25） | [既存](../answers/CPE49-31.cpp) |  |
| 9 | 2.7% | 373 | 10019 | easy | [Funny Encryption Method](https://yzujudge.com/problems/373) | 1回（最後 2013-05-28） | [既存](../answers/CPE49-27.cpp) |  |
| 10 | 2.7% | 356 | 10235 | easy | [Simply Emirp](https://yzujudge.com/problems/356) | 1回（最後 2013-12-17） | [既存](../answers/CPE49-33.cpp) |  |
| 11 | 2.7% | 345 | 10783 | easy | [Odd Sum](https://yzujudge.com/problems/345) | 1回（最後 2014-05-27） | [既存](../answers/CPE49-19.cpp) |  |
| 12 | 2.7% | 382 | 11005 | easy | [Cheapest Base](https://yzujudge.com/problems/382) | 2回（最後 2014-12-23） | [既存](../answers/CPE49-29.cpp) |  |
| 13 | 2.7% | 326 | 10922 | medium | [2 the 9s](https://yzujudge.com/problems/326) | 1回（最後 2015-03-24） | [既存](../answers/CPE49-34.cpp) |  |
| 14 | 2.7% | 313 | 490 | medium | [Rotating Sentences](https://yzujudge.com/problems/313) | 1回（最後 2015-10-06） | [既存](../answers/CPE49-12.cpp) |  |
| 15 | 2.7% | 302 | 10062 | medium | [Tell me the frequencies!](https://yzujudge.com/problems/302) | 1回（最後 2016-03-22） | [既存](../answers/CPE49-41.cpp) |  |
| 16 | 2.7% | 295 | 948 | medium | [Fibonaccimal Base](https://yzujudge.com/problems/295) | 1回（最後 2016-05-24） | [既存](../answers/CPE26-064.cpp) |  |
| 17 | 2.7% | 277 | 10038 | medium | [Jolly Jumpers](https://yzujudge.com/problems/277) | 2回（最後 2017-03-28） | [既存](../answers/CPE49-15.cpp) |  |
| 18 | 2.7% | 271 | 10056 | medium | [What is the Probability?](https://yzujudge.com/problems/271) | 1回（最後 2017-05-23） | [既存](../answers/CPE49-16.cpp) |  |
| 19 | 2.7% | 263 | 299 | easy | [Train Swapping](https://yzujudge.com/problems/263) | 2回（最後 2017-09-26） | [既存](../answers/CPE49-42.cpp) |  |
| 20 | 2.7% | 258 | 10071 | easy | [Back to High School Physics](https://yzujudge.com/problems/258) | 1回（最後 2017-12-19） | [既存](../answers/CPE49-24.cpp) |  |
| 21 | 2.7% | 240 | 10409 | medium | [Die Game](https://yzujudge.com/problems/240) | 2回（最後 2018-10-02） | [既存](../answers/CPE26-082.cpp) |  |
| 22 | 2.7% | 234 | 10101 | medium | [Bangla Numbers](https://yzujudge.com/problems/234) | 1回（最後 2018-12-18） | [既存](../answers/CPE49-06.cpp) |  |
| 23 | 2.5% | 227 | 10420 | medium | [List of Conquests](https://yzujudge.com/problems/227) | 1回（最後 2019-03-26） | [既存](../answers/CPE49-07.cpp) |  |
| 24 | 2.5% | 220 | 10221 | medium | [Satellites](https://yzujudge.com/problems/220) | 1回（最後 2019-05-28） | [既存](../answers/CPE49-37.cpp) |  |
| 25 | 2.5% | 207 | 11417 | easy | [GCD](https://yzujudge.com/problems/207) | 1回（最後 2019-12-17） | [既存](../answers/CPE49-35.cpp) |  |
| 26 | 2.5% | 187 | 10050 | easy | [Hartals](https://yzujudge.com/problems/187) | 2回（最後 2020-10-20） | [既存](../answers/CPE49-30.cpp) |  |
| 27 | 2.5% | 182 | 10415 | medium | [Eb Alto Saxophone Player](https://yzujudge.com/problems/182) | 3回（最後 2020-12-22） | [既存](../answers/CPE49-46.cpp) |  |
| 28 | 2.5% | 173 | 12019 | easy | [Doom's Day Algorithm](https://yzujudge.com/problems/173) | 2回（最後 2021-03-23） | [既存](../answers/CPE49-14.cpp) |  |
| 29 | 2.5% | 168 | 10222 | easy | [Decode the Mad man](https://yzujudge.com/problems/168) | 1回（最後 2021-10-19） | [既存](../answers/CPE49-09.cpp) |  |
| 30 | 1.9% | 162 | 118 | medium | [Mutant Flatworld Explorers](https://yzujudge.com/problems/162) | 3回（最後 2021-12-21） | [既存](../answers/CPE49-47.cpp) |  |
| 31 | 1.9% | 154 | 10642 | easy | [Can You Solve It](https://yzujudge.com/problems/154) | 2回（最後 2022-03-22） | [既存](../answers/CPE49-38.cpp) |  |
| 32 | 1.9% | 146 | 10190 | easy | [Divide, But Not Quite Conquer!](https://yzujudge.com/problems/146) | 2回（最後 2022-05-24） | [既存](../answers/CPE49-32.cpp) |  |
| 33 | 1.9% | 139 | 11332 | easy | [Summing Digits](https://yzujudge.com/problems/139) | 3回（最後 2022-10-18） | [既存](../answers/CPE49-10.cpp) |  |
| 34 | 1.9% | 132 | 10931 | easy | [Parity](https://yzujudge.com/problems/132) | 2回（最後 2022-12-13） | [既存](../answers/CPE49-28.cpp) |  |
| 35 | 1.9% | 125 | 10035 | easy | [Primary Arithmetic](https://yzujudge.com/problems/125) | 3回（最後 2023-03-21） | [既存](../answers/CPE26-042.cpp) |  |
| 36 | 1.9% | 119 | 11349 | easy | [Symmetric Matrix](https://yzujudge.com/problems/119) | 2回（最後 2023-05-23） | [既存](../answers/CPE49-21.cpp) |  |
| 37 | 1.9% | 376 | 10093 | easy | [An Easy Problem!](https://yzujudge.com/problems/376) | 1回（最後 2023-10-17） | [既存](../answers/CPE49-25.cpp) |  |
| 38 | 1.9% | 106 | 10242 | medium | [Fourth Point!!](https://yzujudge.com/problems/106) | 3回（最後 2023-12-12） | [既存](../answers/CPE49-39.cpp) |  |
| 39 | 1.9% | 374 | 10041 | easy | [Vito's Family](https://yzujudge.com/problems/374) | 1回（最後 2024-04-23） | [既存](../answers/CPE49-01.cpp) |  |
| 40 | 0.1% | 380 | 10908 | easy | [Largest Square](https://yzujudge.com/problems/380) | 3回（最後 2024-05-21） | [既存](../answers/CPE49-36.cpp) |  |
| 41 | 0.1% | 372 | 10008 | easy | [What's Cryptanalysis?](https://yzujudge.com/problems/372) | 2回（最後 2024-10-15） | [既存](../answers/CPE49-08.cpp) |  |
| 42 | 0.1% | 78 | 10268 | medium | [498-bis](https://yzujudge.com/problems/78) | 2回（最後 2024-12-10） | [既存](../answers/CPE49-18.cpp) |  |
| 43 | 0.1% | 69 | 11461 | easy | [Square Numbers](https://yzujudge.com/problems/69) | 1回（最後 2025-03-25） | [既存](../answers/CPE49-22.cpp) |  |
| 44 | 0.1% | 62 | 11063 | easy | [B2-sequence](https://yzujudge.com/problems/62) | 2回（最後 2025-05-20） | [既存](../answers/CPE49-23.cpp) |  |
| 45 | 0.1% | 55 | 100 | easy | [The 3n + 1 problem](https://yzujudge.com/problems/55) | 2回（最後 2025-09-30） | [既存](../answers/CPE49-04.cpp) |  |
| 46 | 0.1% | 28 | 11321 | medium | [Sort! Sort!! And Sort!!!](https://yzujudge.com/problems/28) | 2回（最後 2025-12-09） | [既存](../answers/CPE49-49.cpp) |  |
| 47 | 0.1% | 50 | 10226 | medium | [Hardwood Species](https://yzujudge.com/problems/50) | 1回（最後 2026-03-24） | [既存](../answers/CPE49-43.cpp) |  |
| 48 | 0.1% | 42 | 10189 | easy | [Minesweeper](https://yzujudge.com/problems/42) | 2回（最後 2026-05-26） | [既存](../answers/CPE26-071.cpp) |  |
| 49 | 0.1% | 35 | 10252 | easy | [Common Permutation](https://yzujudge.com/problems/35) | 1回（最後 2026-10-06） | [既存](../answers/CPE49-11.cpp) |  |

## ② 過去のCPEに出たが49題に入っていない問題（264問）

| 順位 | 出題確率 | YZU番号 | UVa | 難易度 | タイトル | 過去の出題 | 答え | 解き方（追加分） |
|---|---|---|---|---|---|---|---|---|
| — | —（49問の外） | 145 | 437 | hard | [The Tower of Babylon](https://yzujudge.com/problems/145) | 3回（最後 2022-10-18） | 答えなし |  |
| — | —（49問の外） | 38 | 10125 | hard | [Sumsets](https://yzujudge.com/problems/38) | 2回（最後 2026-10-06） | 答えなし |  |
| — | —（49問の外） | 41 | 11639 | medium | [Guard the Land](https://yzujudge.com/problems/41) | 2回（最後 2026-05-26） | [追加](../answers/YZU-0041.cpp) | 100×100 のマス目ごとに、何人の警備員に見られているかを数える。2人=強く、1人=弱く、0人=無警備。 |
| — | —（49問の外） | 48 | 10591 | easy | [Happy Number](https://yzujudge.com/problems/48) | 2回（最後 2026-03-24） | [追加](../answers/YZU-0048.cpp) | 各桁の2乗の和を繰り返し、1になれば Happy。同じ数が再び出たらループなので Unhappy（出た数を set で覚える）。 |
| — | —（49問の外） | 49 | 10010 | medium | [Where's Waldorf?](https://yzujudge.com/problems/49) | 2回（最後 2026-03-24） | [既存](../answers/CPE26-072.cpp) |  |
| — | —（49問の外） | 52 | 11039 | medium | [Building designing](https://yzujudge.com/problems/52) | 2回（最後 2026-03-24） | [既存](../answers/CPE26-124.cpp) |  |
| — | —（49問の外） | 29 | 706 | medium | [LC-Display](https://yzujudge.com/problems/29) | 2回（最後 2025-12-09） | [既存](../answers/CPE26-073.cpp) |  |
| — | —（49問の外） | 77 | 382 | easy | [Perfection](https://yzujudge.com/problems/77) | 2回（最後 2024-12-10） | [追加](../answers/YZU-0077.cpp) | 約数のうち自分以外の和を求め、自分と比べて PERFECT / ABUNDANT / DEFICIENT。数は5桁右寄せ＋スペース2つ。 |
| — | —（49問の外） | 99 | 11233 | medium | [Deli Deli](https://yzujudge.com/problems/99) | 2回（最後 2024-04-23） | [追加](../answers/YZU-0099.cpp) | 不規則な語は map で置き換える。それ以外は、子音+y なら y を ies に、o/s/ch/sh/x で終われば es を、そうでなければ s を足す。 |
| — | —（49問の外） | 110 | 10721 | hard | [Bar Codes](https://yzujudge.com/problems/110) | 2回（最後 2023-12-12） | 答えなし |  |
| — | —（49問の外） | 131 | 11624 | hard | [Fire!](https://yzujudge.com/problems/131) | 2回（最後 2023-03-21） | 答えなし |  |
| — | —（49問の外） | 152 | 1101 | hard | [To Add or to Multiply](https://yzujudge.com/problems/152) | 2回（最後 2022-05-24） | 答えなし |  |
| — | —（49問の外） | 253 | 10633 | medium | [Rare Easy Problem](https://yzujudge.com/problems/253) | 2回（最後 2018-03-27） | [追加](../answers/YZU-0253.cpp) | N = 10M + d（d は最後の桁）なので N - M = 9M + d。d = 0〜9 のうち (X - d) が9で割り切れ、M = (X-d)/9 が1以上のものを探し、N = 10M + d を昇順に出す。 |
| — | —（49問の外） | 256 | 10664 | hard | [Luggage](https://yzujudge.com/problems/256) | 2回（最後 2018-03-27） | 答えなし |  |
| — | —（49問の外） | 303 | 406 | medium | [Prime Cuts](https://yzujudge.com/problems/303) | 2回（最後 2016-03-22） | [追加](../answers/YZU-0303.cpp) | 1と素数のリストを作り、長さ L が偶数なら 2C 個、奇数なら 2C-1 個を真ん中から取る（多すぎれば全部）。各行の最後に空行。 |
| — | —（49問の外） | 332 | 494 | medium | [Kindergarten Counting Game](https://yzujudge.com/problems/332) | 2回（最後 2014-12-23） | [追加](../answers/YZU-0332.cpp) | 英字の連続の始まりを数える（直前が英字でない英字の数）。 |
| — | —（49問の外） | 34 | 10696 | easy | [f91](https://yzujudge.com/problems/34) | 1回（最後 2026-10-06） | [追加](../answers/YZU-0034.cpp) | N<=100 のときは f91(N)=91、N>=101 なら N-10（再帰を実際に回さず、この結果を使う）。入力が多いので高速入出力。 |
| — | —（49問の外） | 36 | 10935 | medium | [Throwing cards away I](https://yzujudge.com/problems/36) | 1回（最後 2026-10-06） | [既存](../answers/CPE26-141.cpp) |  |
| — | —（49問の外） | 37 | 10665 | hard | [Diatribe against Pigeonholes](https://yzujudge.com/problems/37) | 1回（最後 2026-10-06） | 答えなし |  |
| — | —（49問の外） | 39 | 10436 | hard | [Cheapest Way](https://yzujudge.com/problems/39) | 1回（最後 2026-10-06） | 答えなし |  |
| — | —（49問の外） | 40 | 10154 | hard | [Weights and Measures](https://yzujudge.com/problems/40) | 1回（最後 2026-10-06） | 答えなし |  |
| — | —（49問の外） | 43 | 11956 | medium | [Brainfuck](https://yzujudge.com/problems/43) | 1回（最後 2026-05-26） | [追加](../answers/YZU-0043.cpp) | 100バイトの円形メモリを用意し、命令を1文字ずつ実行する（> < は位置を循環、+ - は unsigned char のオーバーフローで0〜255を循環、. は何もしない）。最後に16進2桁で出す。 |
| — | —（49問の外） | 44 | 665 | hard | [False coin](https://yzujudge.com/problems/44) | 1回（最後 2026-05-26） | 答えなし |  |
| — | —（49問の外） | 45 | 1062 | hard | [Containers](https://yzujudge.com/problems/45) | 1回（最後 2026-05-26） | 答えなし |  |
| — | —（49問の外） | 46 | 297 | hard | [Quadtrees](https://yzujudge.com/problems/46) | 1回（最後 2026-05-26） | 答えなし |  |
| — | —（49問の外） | 47 | 11481 | hard | [Arrange the Numbers](https://yzujudge.com/problems/47) | 1回（最後 2026-05-26） | 答えなし |  |
| — | —（49問の外） | 51 | 10365 | medium | [Blocks](https://yzujudge.com/problems/51) | 1回（最後 2026-03-24） | [既存](../answers/CPE26-092.cpp) |  |
| — | —（49問の外） | 53 | 11526 | hard | [H(n)](https://yzujudge.com/problems/53) | 1回（最後 2026-03-24） | 答えなし |  |
| — | —（49問の外） | 27 | 10079 | easy | [Pizza Cutting](https://yzujudge.com/problems/27) | 1回（最後 2025-12-09） | [追加](../answers/YZU-0027.cpp) | 直線N本で作れる最大の区画数は 1 + N(N+1)/2。N=210000000 で32bitを超えるので long long。負の数で終了。 |
| — | —（49問の外） | 30 | 1203 | medium | [Argus](https://yzujudge.com/problems/30) | 1回（最後 2025-12-09） | [追加](../answers/YZU-0030.cpp) | 各クエリを (次に報告する時刻, 番号) として優先度付きキューに入れる。小さい順に取り出し、周期 P を足して戻す。同時刻は番号が小さい方が先（pair の比較でそうなる）。 |
| — | —（49問の外） | 31 | 10405 | medium | [Longest Common Subsequence](https://yzujudge.com/problems/31) | 1回（最後 2025-12-09） | [追加](../answers/YZU-0031.cpp) | 動的計画法（DP）。dp[i][j] = a の先頭i文字と b の先頭j文字の LCS の長さ。文字が同じなら左上+1、違えば上と左の大きい方。行ごとに getline で読む。 |
| — | —（49問の外） | 32 | 11806 | hard | [Cheerleaders](https://yzujudge.com/problems/32) | 1回（最後 2025-12-09） | 答えなし |  |
| — | —（49問の外） | 33 | 1660 | hard | [Cable TV Network](https://yzujudge.com/problems/33) | 1回（最後 2025-12-09） | 答えなし |  |
| — | —（49問の外） | 56 | 483 | easy | [Word Scramble](https://yzujudge.com/problems/56) | 1回（最後 2025-09-30） | [追加](../answers/YZU-0056.cpp) | 1行ずつ読み、空白以外の連続（単語）をひっくり返す。空白はそのまま出す。 |
| — | —（49問の外） | 57 | 673 | medium | [Parentheses Balance](https://yzujudge.com/problems/57) | 1回（最後 2025-09-30） | [既存](../answers/CPE26-143.cpp) |  |
| — | —（49問の外） | 58 | 417 | medium | [Word Index](https://yzujudge.com/problems/58) | 1回（最後 2025-09-30） | [追加](../answers/YZU-0058.cpp) | 条件を満たす単語（アルファベット順に増える1〜5文字）を、短い順・辞書順にすべて作って番号を振り、map に入れる。問い合わせは map を引くだけ（なければ0）。 |
| — | —（49問の外） | 59 | 907 | hard | [Winterim Backpacking Trip](https://yzujudge.com/problems/59) | 1回（最後 2025-09-30） | 答えなし |  |
| — | —（49問の外） | 60 | 111 | hard | [History Grading](https://yzujudge.com/problems/60) | 1回（最後 2025-09-30） | 答えなし |  |
| — | —（49問の外） | 61 | 13211 | hard | [Geonosis](https://yzujudge.com/problems/61) | 1回（最後 2025-09-30） | 答えなし |  |
| — | —（49問の外） | 63 | 541 | easy | [Error Correction](https://yzujudge.com/problems/63) | 1回（最後 2025-05-20） | [追加](../answers/YZU-0063.cpp) | 各行・各列の1の数を数える。奇数の行と列がどちらも0個なら OK、どちらも1個ずつならその交点を反転、それ以外は Corrupt。 |
| — | —（49問の外） | 64 | 441 | medium | [Lotto](https://yzujudge.com/problems/64) | 1回（最後 2025-05-20） | [追加](../answers/YZU-0064.cpp) | 6重ループで、小さい番号から順に6個選ぶ（自然に辞書順になる）。ケースとケースの間に空行を入れる。 |
| — | —（49問の外） | 65 | 543 | medium | [Goldbach’s Conjecture](https://yzujudge.com/problems/65) | 1回（最後 2025-05-20） | [追加](../answers/YZU-0065.cpp) | エラトステネスのふるいで100万未満の素数表を作る。a を3から増やし、a と n-a がどちらも素数になる最初の a が、差 b-a が最大の組。 |
| — | —（49問の外） | 66 | 357 | medium | [Let Me Count The Ways](https://yzujudge.com/problems/66) | 1回（最後 2025-05-20） | [追加](../answers/YZU-0066.cpp) | コインの組み合わせ数のDP。ways[x] に、コインを1種類ずつ使って x セントを作る方法の数を足し込む（順番を区別しない）。long long を使う。 |
| — | —（49問の外） | 67 | 10740 | hard | [Not the Best](https://yzujudge.com/problems/67) | 1回（最後 2025-05-20） | 答えなし |  |
| — | —（49問の外） | 68 | 1234 | hard | [RACING](https://yzujudge.com/problems/68) | 1回（最後 2025-05-20） | 答えなし |  |
| — | —（49問の外） | 70 | 10327 | easy | [Flip Sort](https://yzujudge.com/problems/70) | 1回（最後 2025-03-25） | [既存](../answers/CPE26-121.cpp) |  |
| — | —（49問の外） | 71 | 10815 | medium | [Andy’s First Dictionary](https://yzujudge.com/problems/71) | 1回（最後 2025-03-25） | [追加](../answers/YZU-0071.cpp) | 全文字を見て、英字が続く間を1語として小文字にし、set（自動で重複なし・辞書順）に入れる。最後に順に出す。 |
| — | —（49問の外） | 72 | 13242 | medium | [Pool Filling](https://yzujudge.com/problems/72) | 1回（最後 2025-03-25） | [追加](../answers/YZU-0072.cpp) | 連続する瓶の組 (i, j) を全部試す（3000本でも約450万通り）。合計量が容量以下で半分以上、混ざった温度（量で重みを付けた平均）が目標±5以内のものから、目標との差が一番小さい組を選ぶ。同じ差なら先に見つかった（番号が小さい）方を残す。 |
| — | —（49問の外） | 73 | 12442 | medium | [Forwarding Emails](https://yzujudge.com/problems/73) | 1回（最後 2025-03-25） | [追加](../answers/YZU-0073.cpp) | 各人は1つの転送先を持つので、道をたどると最後は輪（サイクル）に入る。まだ決まっていない人から道をたどり、輪に当たったら輪の長さを、すでに決まった人に当たったらその値+1 を、戻りながら付ける。最大の人の、最小の番号を出す。 |
| — | —（49問の外） | 74 | 10690 | hard | [Expression Again](https://yzujudge.com/problems/74) | 1回（最後 2025-03-25） | 答えなし |  |
| — | —（49問の外） | 75 | 13204 | hard | [Count these Permutations](https://yzujudge.com/problems/75) | 1回（最後 2025-03-25） | 答えなし |  |
| — | —（49問の外） | 76 | 12250 | easy | [Language Detection](https://yzujudge.com/problems/76) | 1回（最後 2024-12-10） | [追加](../answers/YZU-0076.cpp) | 挨拶の単語と言語を map に入れて引く。なければ UNKNOWN。# で終了。 |
| — | —（49問の外） | 79 | 10273 | medium | [Eat or Not to Eat?](https://yzujudge.com/problems/79) | 1回（最後 2024-12-10） | [追加](../answers/YZU-0079.cpp) | 日ごとにシミュレーション。生きている牛のうち、その日の牛乳が最小の牛が1頭だけなら食べる（同点なら食べない）。牛の周期は最大10日なので全体の周期は2520日。食べる牛が出なくなって2520日たつか、牛が1頭になったら終わり。（最後の1頭は食べない、と解釈） |
| — | —（49問の外） | 81 | 10626 | hard | [Buying Coke](https://yzujudge.com/problems/81) | 1回（最後 2024-12-10） | 答えなし |  |
| — | —（49問の外） | 82 | 1657 | hard | [Game](https://yzujudge.com/problems/82) | 1回（最後 2024-12-10） | 答えなし |  |
| — | —（49問の外） | 118 | 11934 | easy | [Magic Formula](https://yzujudge.com/problems/118) | 1回（最後 2023-05-23） | [追加](../answers/YZU-0118.cpp) | x=0..L を全部 f(x)=ax^2+bx+c で計算して d で割り切れる数を数える。負の値も出るので long long。0 0 0 0 0 で終了。 |
| — | —（49問の外） | 120 | 834 | easy | [Continued Fractions](https://yzujudge.com/problems/120) | 1回（最後 2023-05-23） | [追加](../answers/YZU-0120.cpp) | ユークリッドの互除法。商を順に並べると連分数になる（最初の商が b0）。 |
| — | —（49問の外） | 121 | 12455 | medium | [Bars](https://yzujudge.com/problems/121) | 1回（最後 2023-05-23） | [追加](../answers/YZU-0121.cpp) | 部分和問題。reach[x] = 長さ x を作れるか。棒ごとに大きい方から更新する（同じ棒を2回使わない）。 |
| — | —（49問の外） | 122 | 512 | hard | [Spreadsheet Tracking](https://yzujudge.com/problems/122) | 1回（最後 2023-05-23） | 答えなし |  |
| — | —（49問の外） | 123 | 828 | hard | [Deciphering Messages](https://yzujudge.com/problems/123) | 1回（最後 2023-05-23） | 答えなし |  |
| — | —（49問の外） | 124 | 1714 | hard | [Keyboarding](https://yzujudge.com/problems/124) | 1回（最後 2023-05-23） | 答えなし |  |
| — | —（49問の外） | 126 | 11824 | easy | [A Minimum Land Price](https://yzujudge.com/problems/126) | 1回（最後 2023-03-21） | [追加](../answers/YZU-0126.cpp) | 大きい土地ほど先に（小さいべき乗で）買うのが最安。大きい順に並べ、年 t のとき 2×L^t を足す。5000000を超えたらその時点で Too expensive（べき乗のあふれを避ける）。 |
| — | —（49問の外） | 127 | 13055 | easy | [Inception](https://yzujudge.com/problems/127) | 1回（最後 2023-03-21） | [追加](../answers/YZU-0127.cpp) | 夢の中の人を stack に入れる。Sleep で push、Kick で（空でなければ）pop、Test で先頭を出す。 |
| — | —（49問の外） | 128 | 11240 | medium | [Antimonotonicity](https://yzujudge.com/problems/128) | 1回（最後 2023-03-21） | [追加](../answers/YZU-0128.cpp) | 先頭から見て、「下がる→上がる→…」の順に折れ線の山と谷を数える貪欲法。次が欲しい向きと逆に進んだら、基準の値を更新する（谷は小さいほど、山は大きいほどよい）。 |
| — | —（49問の外） | 129 | 160 | medium | [Factors and Factorials](https://yzujudge.com/problems/129) | 1回（最後 2023-03-21） | [追加](../answers/YZU-0129.cpp) | N 以下の素数 p ごとに、N! に含まれる p の個数 = N/p + N/p² + … を求める。1行に15個まで、3桁右寄せで出し、続きの行は6文字下げる。 |
| — | —（49問の外） | 130 | 1366 | hard | [Martian Mining](https://yzujudge.com/problems/130) | 1回（最後 2023-03-21） | 答えなし |  |
| — | —（49問の外） | 133 | 10789 | easy | [Prime Frequency](https://yzujudge.com/problems/133) | 1回（最後 2022-12-13） | [追加](../answers/YZU-0133.cpp) | 文字ごとの出現回数を数え、回数が素数の文字を ASCII 順に並べる。なければ empty。 |
| — | —（49問の外） | 134 | 10903 | medium | [Rock-Paper-Scissors Tournament](https://yzujudge.com/problems/134) | 1回（最後 2022-12-13） | [追加](../answers/YZU-0134.cpp) | 勝ち数 w と負け数 l を数える。rock>scissors、scissors>paper、paper>rock。w/(w+l) を小数3桁で出し、1試合もなければ「-」。ケースの間に空行。 |
| — | —（49問の外） | 135 | 10336 | medium | [Rank the Languages](https://yzujudge.com/problems/135) | 1回（最後 2022-12-13） | [追加](../answers/YZU-0135.cpp) | 同じ文字がつながった領域を深さ優先探索で数える（上下左右）。言語ごとの個数を、多い順・同数ならアルファベット順に並べる。 |
| — | —（49問の外） | 136 | 300 | medium | [Maya Calendar](https://yzujudge.com/problems/136) | 1回（最後 2022-12-13） | [追加](../answers/YZU-0136.cpp) | Haab の日付を「世界の最初の日からの日数」に直す（年×365 + 月番号×20 + 日）。Tzolkin は 日数%13+1 が数、日数%20 が名前、日数/260 が年。 |
| — | —（49問の外） | 137 | 11584 | hard | [Partitioning by Palindromes](https://yzujudge.com/problems/137) | 1回（最後 2022-12-13） | 答えなし |  |
| — | —（49問の外） | 138 | 10635 | hard | [Prince and Princess](https://yzujudge.com/problems/138) | 1回（最後 2022-12-13） | 答えなし |  |
| — | —（49問の外） | 140 | 11219 | easy | [How old are you?](https://yzujudge.com/problems/140) | 1回（最後 2022-10-18） | [既存](../answers/CPE26-033.cpp) |  |
| — | —（49問の外） | 141 | 1339 | medium | [Ancient Cipher](https://yzujudge.com/problems/141) | 1回（最後 2022-10-18） | [追加](../answers/YZU-0141.cpp) | 文字を1対1で置き換えてから並べ替えただけなので、「各文字の出現回数」を小さい順に並べた列が、2つの文字列で同じなら YES。 |
| — | —（49問の外） | 142 | 11957 | medium | [Checkers](https://yzujudge.com/problems/142) | 1回（最後 2022-10-18） | [追加](../answers/YZU-0142.cpp) | 下から上へのDP。dp[r][c] = そのマスへ来る道の数。白は斜め上の空きマスへ進み、斜め上が黒ならその奥の空きマスへ跳ぶ。一番上の行に着いたら終わり（そこからは進まない）。答えは一番上の行の合計を 1000007 で割った余り。 |
| — | —（49問の外） | 143 | 815 | hard | [Flooded!](https://yzujudge.com/problems/143) | 1回（最後 2022-10-18） | 答えなし |  |
| — | —（49問の外） | 144 | 10397 | hard | [Connect the Campus](https://yzujudge.com/problems/144) | 1回（最後 2022-10-18） | 答えなし |  |
| — | —（49問の外） | 147 | 11000 | easy | [Bee](https://yzujudge.com/problems/147) | 1回（最後 2022-05-24） | [追加](../answers/YZU-0147.cpp) | オス m とメス f を毎年更新: 新オス=m+f、新メス=1+m（不死の1匹＋オスが産んだメス）。合計=オス+メス。 |
| — | —（49問の外） | 148 | 12592 | medium | [Slogan Learning of Princess](https://yzujudge.com/problems/148) | 1回（最後 2022-05-24） | [追加](../answers/YZU-0148.cpp) | 1行目をキー、2行目を値にした map を作り、質問の行に対応する2行目を出す。スペースを含むので getline で読む。 |
| — | —（49問の外） | 149 | 1640 | hard | [The Counting Problem](https://yzujudge.com/problems/149) | 1回（最後 2022-05-24） | 答えなし |  |
| — | —（49問の外） | 150 | 108 | hard | [Maximum Sum](https://yzujudge.com/problems/150) | 1回（最後 2022-05-24） | 答えなし |  |
| — | —（49問の外） | 151 | 674 | medium | [Coin Change](https://yzujudge.com/problems/151) | 1回（最後 2022-05-24） | [追加](../answers/YZU-0151.cpp) | コイン1, 5, 10, 25, 50 の組み合わせ数のDP。ways[0]=1 から、コイン1種類ずつ ways[x] += ways[x-c]。 |
| — | —（49問の外） | 153 | 12908 | easy | [The book thief](https://yzujudge.com/problems/153) | 1回（最後 2022-03-22） | [追加](../answers/YZU-0153.cpp) | 1〜n の合計 n(n+1)/2 が s より大きくなる最初の n を探す。その差が忘れたページ。 |
| — | —（49問の外） | 155 | 13171 | easy | [Pixel Art](https://yzujudge.com/problems/155) | 1回（最後 2022-03-22） | [追加](../answers/YZU-0155.cpp) | 必要な絵の具を文字ごとに数え、持っている量を引く。どれかが負なら NO、そうでなければ YES と残り。 |
| — | —（49問の外） | 156 | 11360 | medium | [Having Fun with Matrices](https://yzujudge.com/problems/156) | 1回（最後 2022-03-22） | [追加](../answers/YZU-0156.cpp) | 操作を順に実行する。row/col は入れ替え、inc/dec は全マスを±1して mod 10、transpose は行と列の入れ替え。各ケースの後ろに空行。 |
| — | —（49問の外） | 157 | 10326 | medium | [The Polynomial Equation](https://yzujudge.com/problems/157) | 1回（最後 2022-03-22） | [追加](../answers/YZU-0157.cpp) | (x - r1)(x - r2)… を順に掛けて係数を作る。出力は高い次数から、係数0の項は飛ばし、係数が1なら数字を省略、定数項は0でも必ず書く。 |
| — | —（49問の外） | 158 | 12627 | hard | [Erratic Expansion](https://yzujudge.com/problems/158) | 1回（最後 2022-03-22） | 答えなし |  |
| — | —（49問の外） | 159 | 11659 | hard | [Informants](https://yzujudge.com/problems/159) | 1回（最後 2022-03-22） | 答えなし |  |
| — | —（49問の外） | 160 | 1260 | easy | [Sales](https://yzujudge.com/problems/160) | 1回（最後 2021-12-21） | [追加](../answers/YZU-0160.cpp) | 2日目以降、それ以前で売上が自分以下の日を二重ループで数えて足す（n≤1000なので十分速い）。 |
| — | —（49問の外） | 161 | 11728 | easy | [Alternate Task](https://yzujudge.com/problems/161) | 1回（最後 2021-12-21） | [既存](../answers/CPE26-094.cpp) |  |
| — | —（49問の外） | 163 | 11078 | medium | [Open Credit System](https://yzujudge.com/problems/163) | 1回（最後 2021-12-21） | [追加](../answers/YZU-0163.cpp) | 左から見て「ここまでの最大値」を持ち、各 j について 最大値 - a[j] を計算して、その最大を出す（負にもなる）。 |
| — | —（49問の外） | 164 | 10800 | medium | [Not That Kind of Graph](https://yzujudge.com/problems/164) | 1回（最後 2021-12-21） | [既存](../answers/CPE26-074.cpp) |  |
| — | —（49問の外） | 165 | 11792 | hard | [Krochanska is Here!](https://yzujudge.com/problems/165) | 1回（最後 2021-12-21） | 答えなし |  |
| — | —（49問の外） | 166 | 12911 | hard | [Subset sum](https://yzujudge.com/problems/166) | 1回（最後 2021-12-21） | 答えなし |  |
| — | —（49問の外） | 167 | 12959 | easy | [Strategy Game](https://yzujudge.com/problems/167) | 1回（最後 2021-10-19） | [追加](../answers/YZU-0167.cpp) | 選手ごとに合計点を足し、最大の人を選ぶ。同点なら後ろ（番号が大きい）人が勝つので >= で更新。 |
| — | —（49問の外） | 169 | 12970 | medium | [Alcoholic Pilots](https://yzujudge.com/problems/169) | 1回（最後 2021-10-19） | [追加](../answers/YZU-0169.cpp) | 到着時間は d1/v1 と d2/v2。通分して d1*v2 < d2*v1 なら機長の勝ち。平均は (d1*v2 + d2*v1) / (2*v1*v2) を約分して、分母が1なら整数で出す。 |
| — | —（49問の外） | 170 | 12869 | medium | [Zeroes](https://yzujudge.com/problems/170) | 1回（最後 2021-10-19） | [追加](../answers/YZU-0170.cpp) | v! の末尾の0の数は、v が5の倍数になる所でだけ増える。だから low〜high の異なる値の数は 1 + (high/5 - low/5)。 |
| — | —（49問の外） | 171 | 380 | hard | [Call Forwarding](https://yzujudge.com/problems/171) | 1回（最後 2021-10-19） | 答えなし |  |
| — | —（49問の外） | 172 | 11258 | hard | [String Partition](https://yzujudge.com/problems/172) | 1回（最後 2021-10-19） | 答えなし |  |
| — | —（49問の外） | 174 | 10921 | easy | [Find the Telephone](https://yzujudge.com/problems/174) | 1回（最後 2021-03-23） | [既存](../answers/CPE26-024.cpp) |  |
| — | —（49問の外） | 175 | 725 | medium | [Division](https://yzujudge.com/problems/175) | 1回（最後 2021-03-23） | [追加](../answers/YZU-0175.cpp) | 割る数 fghij を 01234〜98765 で全部試し、割られる数 abcde = N × fghij を作る。10桁がすべて違えば解。fghij を増やすと abcde も増えるので、順に出せば昇順になる。 |
| — | —（49問の外） | 176 | 11489 | medium | [Integer Game](https://yzujudge.com/problems/176) | 1回（最後 2021-03-23） | [追加](../answers/YZU-0176.cpp) | 数字を「3で割った余り」で分け、余り0の数字の個数を c0 とする。合計が3の倍数なら、先手は余り0の数字しか取れないので c0 が奇数なら S、偶数なら T。合計が3の倍数でないなら、先手は合計と同じ余りの数字を取らないといけない（なければ T）。取ったあとは後手が先手の立場になるので、c0 が偶数なら S。 |
| — | —（49問の外） | 177 | 12218 | hard | [An Industrial Spy](https://yzujudge.com/problems/177) | 1回（最後 2021-03-23） | 答えなし |  |
| — | —（49問の外） | 178 | 11495 | hard | [Bubbles and Buckets](https://yzujudge.com/problems/178) | 1回（最後 2021-03-23） | 答えなし |  |
| — | —（49問の外） | 179 | 709 | hard | [Formatting Text](https://yzujudge.com/problems/179) | 1回（最後 2021-03-23） | 答えなし |  |
| — | —（49問の外） | 180 | 11689 | easy | [Soda Surpler](https://yzujudge.com/problems/180) | 1回（最後 2020-12-22） | [追加](../answers/YZU-0180.cpp) | 空きびんが c 本以上ある間、c本ごとに1本飲む。飲んだ分だけ空きびんが戻る。 |
| — | —（49問の外） | 181 | 10188 | medium | [Automated Judge Script](https://yzujudge.com/problems/181) | 1回（最後 2020-12-22） | [追加](../answers/YZU-0181.cpp) | 正解と提出を行ごとに読み、改行でつないだ文字列が完全に同じなら Accepted。空白と改行を除いて同じなら Presentation Error。それ以外は Wrong Answer。最後の数字は、正解の文字数（空白は含み、改行は含まない）。 |
| — | —（49問の外） | 183 | 11536 | hard | [Smallest Sub-Array](https://yzujudge.com/problems/183) | 1回（最後 2020-12-22） | 答えなし |  |
| — | —（49問の外） | 184 | 11960 | hard | [Divisor Game](https://yzujudge.com/problems/184) | 1回（最後 2020-12-22） | 答えなし |  |
| — | —（49問の外） | 185 | 12319 | hard | [Edgetown’s Traffic Jams](https://yzujudge.com/problems/185) | 1回（最後 2020-12-22） | 答えなし |  |
| — | —（49問の外） | 186 | 11633 | hard | [Food portion size](https://yzujudge.com/problems/186) | 1回（最後 2020-12-22） | 答えなし |  |
| — | —（49問の外） | 188 | 458 | easy | [The Decoder](https://yzujudge.com/problems/188) | 1回（最後 2020-10-20） | [追加](../answers/YZU-0188.cpp) | 例から、全ての文字が ASCII で7ずれている（'1'→'*'）。各文字から7を引く。 |
| — | —（49問の外） | 189 | 389 | medium | [Basically Speaking](https://yzujudge.com/problems/189) | 1回（最後 2020-10-20） | [追加](../answers/YZU-0189.cpp) | 入力の数を元の進数で読んで整数にし、目標の進数に直す。7桁にそろえる（短ければ0で埋め、長ければ右の7桁）。 |
| — | —（49問の外） | 190 | 10267 | medium | [Graphical Editor](https://yzujudge.com/problems/190) | 1回（最後 2020-10-20） | [追加](../answers/YZU-0190.cpp) | 命令を1行ずつ読んで画像（文字の表）を書き換える。範囲の外のマスは無視。端点は小さい方から大きい方へ並べ直す。F は同じ色でつながる領域を幅優先探索で塗る。 |
| — | —（49問の外） | 191 | 615 | medium | [Is It A Tree?](https://yzujudge.com/problems/191) | 1回（最後 2020-10-20） | [追加](../answers/YZU-0191.cpp) | 辺を読んで、各点に向かう辺の数を数える。根（向かう辺が0）がちょうど1つ、ほかは向かう辺がちょうど1つ、根から全ての点に行けるなら木。空の入力（0 0 だけ）は根のない木として扱う。 |
| — | —（49問の外） | 192 | 1746 | hard | [String Theory](https://yzujudge.com/problems/192) | 1回（最後 2020-10-20） | 答えなし |  |
| — | —（49問の外） | 193 | 165 | hard | [Stamps](https://yzujudge.com/problems/193) | 1回（最後 2020-10-20） | 答えなし |  |
| — | —（49問の外） | 194 | 11498 | easy | [Division of Nlogonia](https://yzujudge.com/problems/194) | 1回（最後 2020-06-09） | [追加](../answers/YZU-0194.cpp) | 分割点 (N,M) と家 (X,Y) を比べる。X==N か Y==M なら divisa、Y>M なら北、X>N なら東で NO/NE/SO/SE を決める。 |
| — | —（49問の外） | 195 | 1368 | medium | [DNA Consensus String](https://yzujudge.com/problems/195) | 1回（最後 2020-06-09） | [追加](../answers/YZU-0195.cpp) | 各列で一番多い文字を選ぶのが、その列の距離を最小にする。同数ならアルファベット順で先（A, C, G, T の順に調べて、より多いときだけ更新）。距離の合計は m − 最大の個数 を列ごとに足す。 |
| — | —（49問の外） | 196 | 855 | medium | [Lunch in Grid City](https://yzujudge.com/problems/196) | 1回（最後 2020-06-09） | [追加](../answers/YZU-0196.cpp) | 道のりの合計（マンハッタン距離）は、通りと大通りを別々に考えられる。それぞれの中央値が最小で、同点なら小さい方（並べて (F-1)/2 番目）を選ぶ。 |
| — | —（49問の外） | 198 | 10130 | hard | [SuperSale](https://yzujudge.com/problems/198) | 1回（最後 2020-06-09） | 答えなし |  |
| — | —（49問の外） | 199 | 10583 | hard | [Ubiquitous Religions](https://yzujudge.com/problems/199) | 1回（最後 2020-06-09） | 答えなし |  |
| — | —（49問の外） | 200 | 263 | medium | [Number Chains](https://yzujudge.com/problems/200) | 1回（最後 2020-05-26） | [追加](../answers/YZU-0200.cpp) | 数字を大きい順・小さい順に並べ替えて引き算し、新しい数が今までに出ていたら止める。出力は各ステップの式と、異なる数の個数（最初の数も含む）。 |
| — | —（49問の外） | 201 | 1237 | medium | [Expert Enough?](https://yzujudge.com/problems/201) | 1回（最後 2020-05-26） | [追加](../answers/YZU-0201.cpp) | 質問の価格ごとに、範囲（両端を含む）に入るメーカーを数える。ちょうど1社ならその名前、そうでなければ UNDETERMINED。ケースの間に空行。 |
| — | —（49問の外） | 202 | 12918 | medium | [Lucky Thief](https://yzujudge.com/problems/202) | 1回（最後 2020-05-26） | [追加](../answers/YZU-0202.cpp) | 最悪の場合、1本目の鍵は m-1 回、2本目は m-2 回、…と試す。最後の鍵は試さなくてよい。合計は n×m − n(n+1)/2。 |
| — | —（49問の外） | 203 | 1316 | hard | [Supermarket](https://yzujudge.com/problems/203) | 1回（最後 2020-05-26） | 答えなし |  |
| — | —（49問の外） | 204 | 11730 | hard | [Number Transformation](https://yzujudge.com/problems/204) | 1回（最後 2020-05-26） | 答えなし |  |
| — | —（49問の外） | 205 | 11284 | hard | [Shopping Trip](https://yzujudge.com/problems/205) | 1回（最後 2020-05-26） | 答えなし |  |
| — | —（49問の外） | 206 | 11677 | easy | [Alarm Clock](https://yzujudge.com/problems/206) | 1回（最後 2019-12-17） | [追加](../answers/YZU-0206.cpp) | 両方を「分」に直して引く。0以下なら翌日なので1440を足す。0 0 0 0 で終了。 |
| — | —（49問の外） | 208 | 12820 | medium | [Cool Word](https://yzujudge.com/problems/208) | 1回（最後 2019-12-17） | [既存](../answers/CPE26-132.cpp) |  |
| — | —（49問の外） | 209 | 13257 | hard | [License Plates](https://yzujudge.com/problems/209) | 1回（最後 2019-12-17） | 答えなし |  |
| — | —（49問の外） | 210 | 544 | hard | [Heavy Cargo](https://yzujudge.com/problems/210) | 1回（最後 2019-12-17） | 答えなし |  |
| — | —（49問の外） | 211 | 11987 | hard | [Almost Union-Find](https://yzujudge.com/problems/211) | 1回（最後 2019-12-17） | 答えなし |  |
| — | —（49問の外） | 212 | 11541 | easy | [Decoding](https://yzujudge.com/problems/212) | 1回（最後 2019-09-24） | [既存](../answers/CPE26-022.cpp) |  |
| — | —（49問の外） | 214 | 255 | medium | [Correct Move](https://yzujudge.com/problems/214) | 1回（最後 2019-09-24） | [追加](../answers/YZU-0214.cpp) | 盤面を (行, 列) に直して順に判定する。同じ位置なら Illegal state。クイーンの移動先が同じ行か列でない・元と同じ・王を飛び越える/王の上なら Illegal move。移動先が王の隣（上下左右）なら Move not allowed。最後に、王の上下左右の動き先のうち、盤内で、クイーンの新しい位置でなく、クイーンの新しい位置と同じ行か列でないものが無ければ Stop、あれば Continue。 |
| — | —（49問の外） | 215 | 679 | hard | [Dropping Balls](https://yzujudge.com/problems/215) | 1回（最後 2019-09-24） | 答えなし |  |
| — | —（49問の外） | 217 | 11456 | hard | [Trainsorting](https://yzujudge.com/problems/217) | 1回（最後 2019-09-24） | 答えなし |  |
| — | —（49問の外） | 218 | 1594 | easy | [Ducci Sequence](https://yzujudge.com/problems/218) | 1回（最後 2019-05-28） | [追加](../answers/YZU-0218.cpp) | 隣との差の絶対値を取る操作を最大1000回くり返す。全部0になれば ZERO、ならなければ LOOP。 |
| — | —（49問の外） | 219 | 11220 | medium | [Decoding the message.](https://yzujudge.com/problems/219) | 1回（最後 2019-05-28） | [追加](../answers/YZU-0219.cpp) | 行ごとに単語を左から見て、必要な位置（1文字目、2文字目…）の文字が取れる単語だけから1文字ずつ取る。短くて取れない単語は飛ばし、位置は進めない。ケースは空行で区切られている。 |
| — | —（49問の外） | 221 | 846 | medium | [Steps](https://yzujudge.com/problems/221) | 1回（最後 2019-05-28） | [追加](../answers/YZU-0221.cpp) | 距離 d = y-x。歩幅を 1,2,…,n,…,2,1 と増減させると、2n-1 歩で n² 進める。n = floor(√d) として、d == n² なら 2n-1、d <= n²+n なら 2n、それ以外は 2n+1（d=0 は0歩）。 |
| — | —（49問の外） | 222 | 1056 | hard | [Degrees of Separation](https://yzujudge.com/problems/222) | 1回（最後 2019-05-28） | 答えなし |  |
| — | —（49問の外） | 223 | 10810 | medium | [Ultra-QuickSort](https://yzujudge.com/problems/223) | 1回（最後 2019-05-28） | [追加](../answers/YZU-0223.cpp) | 隣同士の入れ替えの最小回数＝逆順の組（i<j で a[i]>a[j]）の数。マージソートの途中で数える。long long を使う。 |
| — | —（49問の外） | 224 | 12096 | hard | [The SetStack Computer](https://yzujudge.com/problems/224) | 1回（最後 2019-05-28） | 答えなし |  |
| — | —（49問の外） | 225 | 11678 | medium | [Cards' Exchange](https://yzujudge.com/problems/225) | 1回（最後 2019-03-26） | [追加](../answers/YZU-0225.cpp) | 重複を除いた集合にして、Alice だけが持つカードの数 a、Betty だけが持つ数 b を数える。交換できる最大は min(a, b)。 |
| — | —（49問の外） | 226 | 1583 | easy | [Digit Generator](https://yzujudge.com/problems/226) | 1回（最後 2019-03-26） | [追加](../answers/YZU-0226.cpp) | N の生成元 x は N より小さく、x+(各桁の和)=N。x は N-60 以上しかありえない（桁の和は最大45）ので、小さい順に試して最初に見つかったものを出す。 |
| — | —（49問の外） | 228 | 10530 | medium | [Guessing Game](https://yzujudge.com/problems/228) | 1回（最後 2019-03-26） | [追加](../answers/YZU-0228.cpp) | 答えられる数の範囲を [lo, hi]（最初は1〜10）で持つ。too high なら hi を guess-1 に、too low なら lo を guess+1 に狭める。right on の数が範囲内なら honest。 |
| — | —（49問の外） | 229 | 1207 | hard | [AGTC](https://yzujudge.com/problems/229) | 1回（最後 2019-03-26） | 答えなし |  |
| — | —（49問の外） | 230 | 11747 | hard | [Heavy Cycle Edges](https://yzujudge.com/problems/230) | 1回（最後 2019-03-26） | 答えなし |  |
| — | —（49問の外） | 231 | 10603 | hard | [Fill](https://yzujudge.com/problems/231) | 1回（最後 2019-03-26） | 答えなし |  |
| — | —（49問の外） | 232 | 11636 | easy | [Hello World!](https://yzujudge.com/problems/232) | 1回（最後 2018-12-18） | [追加](../answers/YZU-0232.cpp) | 貼り付けで最大2倍になるので、2^k >= N になる最小の k が答え。 |
| — | —（49問の外） | 233 | 10550 | medium | [Combination Lock](https://yzujudge.com/problems/233) | 1回（最後 2018-12-18） | [追加](../answers/YZU-0233.cpp) | 時計回りは数字が減る向き。720度（2周）＋最初の数まで時計回り＋360度（1周）＋2番目の数まで反時計回り＋3番目の数まで時計回り。目盛りの差×9度を足す。 |
| — | —（49問の外） | 235 | 294 | medium | [Divisors](https://yzujudge.com/problems/235) | 1回（最後 2018-12-18） | [追加](../answers/YZU-0235.cpp) | 範囲内の各数を、30000強までの素数で割って素因数分解し、約数の個数 = (指数+1) の積 を求める。最も約数が多い（同数なら小さい）数を選ぶ。 |
| — | —（49問の外） | 236 | 1262 | hard | [Password](https://yzujudge.com/problems/236) | 1回（最後 2018-12-18） | 答えなし |  |
| — | —（49問の外） | 237 | 12385 | hard | [Interesting Sequences](https://yzujudge.com/problems/237) | 1回（最後 2018-12-18） | 答えなし |  |
| — | —（49問の外） | 238 | 12041 | hard | [BFS (Binary Fibonacci String)](https://yzujudge.com/problems/238) | 1回（最後 2018-12-18） | 答えなし |  |
| — | —（49問の外） | 239 | 12650 | easy | [Dangerous Dive](https://yzujudge.com/problems/239) | 1回（最後 2018-10-02） | [追加](../answers/YZU-0239.cpp) | 帰ってきた人に印をつけ、印のない番号を小さい順に「番号＋空白」で出す。全員戻っていれば * 。 |
| — | —（49問の外） | 242 | 11157 | hard | [Dynamic Frog](https://yzujudge.com/problems/242) | 1回（最後 2018-10-02） | 答えなし |  |
| — | —（49問の外） | 243 | 13185 | medium | [DPA Numbers I](https://yzujudge.com/problems/243) | 1回（最後 2018-10-02） | [追加](../answers/YZU-0243.cpp) | 自分以外の約数の和を求めて n と比べる。 |
| — | —（49問の外） | 244 | 12208 | hard | [How Many Ones Needed?](https://yzujudge.com/problems/244) | 1回（最後 2018-10-02） | 答えなし |  |
| — | —（49問の外） | 245 | 10364 | hard | [Square](https://yzujudge.com/problems/245) | 1回（最後 2018-10-02） | 答えなし |  |
| — | —（49問の外） | 246 | 11455 | easy | [Behold My Quadrangle](https://yzujudge.com/problems/246) | 1回（最後 2018-05-29） | [追加](../answers/YZU-0246.cpp) | 4辺を小さい順に並べる。全部同じなら square、a==b かつ c==d なら rectangle、最長辺が他の3辺の和より小さければ quadrangle、それ以外は banana。 |
| — | —（49問の外） | 247 | 913 | easy | [Joana and the Odd Numbers](https://yzujudge.com/problems/247) | 1回（最後 2018-05-29） | [既存](../answers/CPE26-102.cpp) |  |
| — | —（49問の外） | 248 | 686 | medium | [Goldbach’s Conjecture (II)](https://yzujudge.com/problems/248) | 1回（最後 2018-05-29） | [追加](../answers/YZU-0248.cpp) | 素数表を作り、p が n/2 以下の素数で n-p も素数となる p を数える（逆順の組は1回だけ数える）。 |
| — | —（49問の外） | 249 | 514 | medium | [Rails](https://yzujudge.com/problems/249) | 1回（最後 2018-05-29） | [追加](../answers/YZU-0249.cpp) | スタックのシミュレーション。1,2,…と順に積み、出したい番号が先頭に来たら取り出す。最後まで取り出せれば Yes。ブロックごとに空行。 |
| — | —（49問の外） | 250 | 11908 | hard | [Skyscraper](https://yzujudge.com/problems/250) | 1回（最後 2018-05-29） | 答えなし |  |
| — | —（49問の外） | 251 | 12532 | medium | [Interval Product](https://yzujudge.com/problems/251) | 1回（最後 2018-05-29） | [追加](../answers/YZU-0251.cpp) | 積の符号だけが必要なので、0の個数と負の数の個数を Fenwick 木（区間の和を速く求める木）で持つ。区間に0があれば 0、負の数が奇数個なら -、そうでなければ +。 |
| — | —（49問の外） | 252 | 488 | easy | [Triangle Wave](https://yzujudge.com/problems/252) | 1回（最後 2018-03-27） | [追加](../answers/YZU-0252.cpp) | 1波は 1,22,...,A個のA,...,1。波と波の間、ケースとケースの間に空行を入れ、最後には入れない。 |
| — | —（49問の外） | 254 | 1730 | hard | [Sum of MSLCM](https://yzujudge.com/problems/254) | 1回（最後 2018-03-27） | 答えなし |  |
| — | —（49問の外） | 255 | 10004 | hard | [Bicoloring](https://yzujudge.com/problems/255) | 1回（最後 2018-03-27） | 答えなし |  |
| — | —（49問の外） | 257 | 11085 | hard | [Back to the 8-Queens](https://yzujudge.com/problems/257) | 1回（最後 2018-03-27） | 答えなし |  |
| — | —（49問の外） | 259 | 10142 | hard | [Australian Voting](https://yzujudge.com/problems/259) | 1回（最後 2017-12-19） | 答えなし |  |
| — | —（49問の外） | 260 | 12382 | hard | [Grid of Lamps](https://yzujudge.com/problems/260) | 1回（最後 2017-12-19） | 答えなし |  |
| — | —（49問の外） | 261 | 10074 | hard | [Take the Land](https://yzujudge.com/problems/261) | 1回（最後 2017-12-19） | 答えなし |  |
| — | —（49問の外） | 262 | 11743 | easy | [Credit Check](https://yzujudge.com/problems/262) | 1回（最後 2017-09-26） | [既存](../answers/CPE26-083.cpp) |  |
| — | —（49問の外） | 265 | 696 | medium | [How Many Knights](https://yzujudge.com/problems/265) | 1回（最後 2017-09-26） | [追加](../answers/YZU-0265.cpp) | 1行・1列ならすべて置ける。2行（または2列）なら、4マスごとに2つずつ置ける形（n/4×4 + min(n%4,2)×2）。それ以外は市松模様で (m×n+1)/2。 |
| — | —（49問の外） | 266 | 11264 | hard | [Coin Collector](https://yzujudge.com/problems/266) | 1回（最後 2017-09-26） | 答えなし |  |
| — | —（49問の外） | 268 | 12223 | hard | [Moving to Nuremberg](https://yzujudge.com/problems/268) | 1回（最後 2017-09-26） | 答えなし |  |
| — | —（49問の外） | 269 | 1225 | easy | [Digit Counting](https://yzujudge.com/problems/269) | 1回（最後 2017-05-23） | [既存](../answers/CPE26-093.cpp) |  |
| — | —（49問の外） | 270 | 12195 | easy | [Jingle Composing](https://yzujudge.com/problems/270) | 1回（最後 2017-05-23） | 答えなし |  |
| — | —（49問の外） | 272 | 1200 | medium | [A DP Problem](https://yzujudge.com/problems/272) | 1回（最後 2017-05-23） | [追加](../answers/YZU-0272.cpp) | 式を左辺・右辺に分け、x の係数 a と定数 b をそれぞれ求める。(a左-a右)x = (b右-b左)。係数が0なら、定数も0で IDENTITY、そうでなければ IMPOSSIBLE。それ以外は割り算を切り捨て（負でも正しく）で出す。 |
| — | —（49問の外） | 273 | 12797 | hard | [Letters](https://yzujudge.com/problems/273) | 1回（最後 2017-05-23） | 答えなし |  |
| — | —（49問の外） | 274 | 1208 | hard | [Oreon](https://yzujudge.com/problems/274) | 1回（最後 2017-05-23） | 答えなし |  |
| — | —（49問の外） | 275 | 1513 | hard | [Movie collection](https://yzujudge.com/problems/275) | 1回（最後 2017-05-23） | 答えなし |  |
| — | —（49問の外） | 276 | 482 | medium | [Permutation Arrays](https://yzujudge.com/problems/276) | 1回（最後 2017-03-28） | [追加](../answers/YZU-0276.cpp) | 並べ方の配列 p の i 番目の位置 p[i] に、i 番目の入力文字列をそのまま置く（数値にせず文字列のまま扱う）。空行でケースが分かれるので、空でない行を順に読む。 |
| — | —（49問の外） | 278 | 496 | medium | [Simply Subsets](https://yzujudge.com/problems/278) | 1回（最後 2017-03-28） | [既存](../answers/CPE26-133.cpp) |  |
| — | —（49問の外） | 279 | 993 | medium | [Product of Digits](https://yzujudge.com/problems/279) | 1回（最後 2017-03-28） | [既存](../answers/CPE26-053.cpp) |  |
| — | —（49問の外） | 280 | 11067 | hard | [Little Red Riding Hood](https://yzujudge.com/problems/280) | 1回（最後 2017-03-28） | 答えなし |  |
| — | —（49問の外） | 281 | 122 | hard | [Trees on the level](https://yzujudge.com/problems/281) | 1回（最後 2017-03-28） | 答えなし |  |
| — | —（49問の外） | 282 | 1650 | hard | [Number String](https://yzujudge.com/problems/282) | 1回（最後 2017-03-28） | 答えなし |  |
| — | —（49問の外） | 283 | 11364 | easy | [Parking](https://yzujudge.com/problems/283) | 1回（最後 2016-12-20） | [追加](../answers/YZU-0283.cpp) | 駐車位置は店の最小位置と最大位置の間のどこでもよく、歩く距離は (最大-最小)×2。 |
| — | —（49問の外） | 284 | 865 | medium | [Substitution Cypher](https://yzujudge.com/problems/284) | 1回（最後 2016-12-20） | [追加](../answers/YZU-0284.cpp) | 平文の文字から暗号文字への表を作り、本文の各文字を置き換える（表にない文字はそのまま）。空行でケースが分かれる。出力は、暗号用のアルファベット、平文のアルファベット、暗号化した本文の順。 |
| — | —（49問の外） | 285 | 1644 | medium | [Prime Gap](https://yzujudge.com/problems/285) | 1回（最後 2016-12-20） | [追加](../answers/YZU-0285.cpp) | 129万台までの素数表を作る。k が素数なら0。そうでなければ k より小さい最大の素数と大きい最小の素数の差が答え。 |
| — | —（49問の外） | 286 | 10066 | hard | [The Twin Towers](https://yzujudge.com/problems/286) | 1回（最後 2016-12-20） | 答えなし |  |
| — | —（49問の外） | 287 | 11401 | hard | [Triangle Counting](https://yzujudge.com/problems/287) | 1回（最後 2016-12-20） | 答えなし |  |
| — | —（49問の外） | 288 | 11192 | easy | [Group Reverse](https://yzujudge.com/problems/288) | 1回（最後 2016-10-04） | [追加](../answers/YZU-0288.cpp) | 文字列を G 等分し、各グループをその場で逆順にする。 |
| — | —（49問の外） | 289 | 1587 | medium | [Box](https://yzujudge.com/problems/289) | 1回（最後 2016-10-04） | [追加](../answers/YZU-0289.cpp) | 各板を (小, 大) に直して並べ替える。同じ板が2枚ずつ3組あり、3組の寸法が (a,b)、(a,c)、(b,c) の形になっていれば箱を作れる。 |
| — | —（49問の外） | 290 | 11344 | hard | [The Huge One](https://yzujudge.com/problems/290) | 1回（最後 2016-10-04） | 答えなし |  |
| — | —（49問の外） | 291 | 12694 | hard | [Meeting Room Arrangement](https://yzujudge.com/problems/291) | 1回（最後 2016-10-04） | 答えなし |  |
| — | —（49問の外） | 292 | 439 | hard | [Knight Moves](https://yzujudge.com/problems/292) | 1回（最後 2016-10-04） | 答えなし |  |
| — | —（49問の外） | 293 | 11942 | easy | [Lumberjack Sequencing](https://yzujudge.com/problems/293) | 1回（最後 2016-05-24） | [既存](../answers/CPE26-123.cpp) |  |
| — | —（49問の外） | 294 | 499 | medium | [What's The Frequency, Kenneth?](https://yzujudge.com/problems/294) | 1回（最後 2016-05-24） | [追加](../answers/YZU-0294.cpp) | 行ごとに英字の出現回数を数え（大文字小文字は別）、最大の回数の文字を ASCII 順（大文字→小文字）に並べて、スペースと回数を出す。 |
| — | —（49問の外） | 296 | 10200 | medium | [Prime Time](https://yzujudge.com/problems/296) | 1回（最後 2016-05-24） | [追加](../answers/YZU-0296.cpp) | n=0〜10000 について n²+n+41 が素数か（割り算で調べる）を前もって求め、累積和で範囲内の素数の割合を出す。 |
| — | —（49問の外） | 297 | 11995 | medium | [I Can Guess the Data Structure!](https://yzujudge.com/problems/297) | 1回（最後 2016-05-24） | [追加](../answers/YZU-0297.cpp) | stack・queue・priority_queue を同時にシミュレーションする。取り出しで先頭が x でなければ（空のときも）その構造は不可能。残った構造の数で答えを決める。 |
| — | —（49問の外） | 298 | 10025 | hard | [The ? 1 ? 2 ? ... ? n = k problem](https://yzujudge.com/problems/298) | 1回（最後 2016-05-24） | 答えなし |  |
| — | —（49問の外） | 299 | 11472 | hard | [Beautiful Numbers](https://yzujudge.com/problems/299) | 1回（最後 2016-05-24） | 答えなし |  |
| — | —（49問の外） | 300 | 11764 | easy | [Jumping Mario](https://yzujudge.com/problems/300) | 1回（最後 2016-03-22） | [追加](../answers/YZU-0300.cpp) | 隣の壁と高さを比べ、高くなれば high、低くなれば low を数える。 |
| — | —（49問の外） | 301 | 10082 | easy | [WERTYU](https://yzujudge.com/problems/301) | 1回（最後 2016-03-22） | [追加](../answers/YZU-0301.cpp) | キーボードの並びを文字列にして、各文字の1つ左の文字に置き換える。空白はそのまま。 |
| — | —（49問の外） | 304 | 10106 | medium | [Product](https://yzujudge.com/problems/304) | 1回（最後 2016-03-22） | [追加](../answers/YZU-0304.cpp) | 桁ごとの筆算。数字を逆順の配列にして、a[i]×b[j] を i+j 桁目に足し込み、最後に繰り上げる。先頭の0は消す。 |
| — | —（49問の外） | 305 | 10026 | hard | [Shoemaker's Problem](https://yzujudge.com/problems/305) | 1回（最後 2016-03-22） | 答えなし |  |
| — | —（49問の外） | 306 | 10032 | hard | [Tug of War](https://yzujudge.com/problems/306) | 1回（最後 2016-03-22） | 答えなし |  |
| — | —（49問の外） | 307 | 10487 | medium | [Closest Sums](https://yzujudge.com/problems/307) | 1回（最後 2015-12-22） | [追加](../answers/YZU-0307.cpp) | 異なる位置の2つの和をすべて作って並べ替える（最大約50万個）。質問ごとに二分探索で、いちばん近い和を選ぶ。 |
| — | —（49問の外） | 308 | 10382 | hard | [Watering Grass](https://yzujudge.com/problems/308) | 1回（最後 2015-12-22） | 答えなし |  |
| — | —（49問の外） | 309 | 748 | hard | [Exponentiation](https://yzujudge.com/problems/309) | 1回（最後 2015-12-22） | 答えなし |  |
| — | —（49問の外） | 310 | 10533 | medium | [Digit Primes](https://yzujudge.com/problems/310) | 1回（最後 2015-12-22） | [追加](../answers/YZU-0310.cpp) | 100万未満の素数表を作り、「素数で、かつ桁の和も素数」の累積個数を前もって数える。範囲の答えは累積の差。入出力は scanf/printf で速く。 |
| — | —（49問の外） | 311 | 11003 | hard | [Boxes](https://yzujudge.com/problems/311) | 1回（最後 2015-12-22） | 答えなし |  |
| — | —（49問の外） | 312 | 455 | medium | [Periodic Strings](https://yzujudge.com/problems/312) | 1回（最後 2015-10-06） | [追加](../answers/YZU-0312.cpp) | 文字列の長さの約数 k を小さい順に試し、先頭 k 文字をくり返したものが元の文字列になる最初の k が最小の周期。答えとの間に空行。 |
| — | —（49問の外） | 314 | 11389 | medium | [The Bus Driver Problem](https://yzujudge.com/problems/314) | 1回（最後 2015-10-06） | [追加](../answers/YZU-0314.cpp) | 朝を短い順、夜を長い順に並べて足し合わせる（長いものと短いものを組ませると偏りが減る）。d を超えた分に r をかけて合計する。 |
| — | —（49問の外） | 315 | 967 | hard | [Circular](https://yzujudge.com/problems/315) | 1回（最後 2015-10-06） | 答えなし |  |
| — | —（49問の外） | 316 | 378 | hard | [Intersecting Lines](https://yzujudge.com/problems/316) | 1回（最後 2015-10-06） | 答えなし |  |
| — | —（49問の外） | 317 | 1632 | hard | [Alibaba](https://yzujudge.com/problems/317) | 1回（最後 2015-10-06） | 答えなし |  |
| — | —（49問の外） | 318 | 240 | hard | [Variable Radix Huffman Encoding](https://yzujudge.com/problems/318) | 1回（最後 2015-10-06） | 答えなし |  |
| — | —（49問の外） | 319 | 1585 | easy | [Score](https://yzujudge.com/problems/319) | 1回（最後 2015-05-26） | [追加](../answers/YZU-0319.cpp) | O が続く間は連続数を1ずつ増やして足し、X が出たら連続数を0に戻す。 |
| — | —（49問の外） | 320 | 10474 | easy | [Where is the marble](https://yzujudge.com/problems/320) | 1回（最後 2015-05-26） | [追加](../answers/YZU-0320.cpp) | 大きさ順に並べ替え、lower_bound で最初に見つかる位置（1始まり）を求める。 |
| — | —（49問の外） | 321 | 540 | hard | [Team Queue](https://yzujudge.com/problems/321) | 1回（最後 2015-05-26） | 答えなし |  |
| — | —（49問の外） | 322 | 536 | hard | [Tree Recovery](https://yzujudge.com/problems/322) | 1回（最後 2015-05-26） | 答えなし |  |
| — | —（49問の外） | 323 | 10369 | hard | [Arctic Network](https://yzujudge.com/problems/323) | 1回（最後 2015-05-26） | 答えなし |  |
| — | —（49問の外） | 324 | 714 | hard | [Copying Books](https://yzujudge.com/problems/324) | 1回（最後 2015-05-26） | 答えなし |  |
| — | —（49問の外） | 325 | 591 | easy | [Box of Bricks](https://yzujudge.com/problems/325) | 1回（最後 2015-03-24） | [追加](../answers/YZU-0325.cpp) | 平均より高い山の「超過分」の合計が、最小の移動回数。 |
| — | —（49問の外） | 327 | 409 | medium | [Excuses, Excuses!](https://yzujudge.com/problems/327) | 1回（最後 2015-03-24） | [追加](../answers/YZU-0327.cpp) | 言い訳を英字の連続（単語）に分けて小文字にし、キーワードと同じ単語の数を数える。最大の数の言い訳を、入力の順にそのまま出す。セットの最後に空行。 |
| — | —（49問の外） | 328 | 11538 | hard | [Chess Queen](https://yzujudge.com/problems/328) | 1回（最後 2015-03-24） | 答えなし |  |
| — | —（49問の外） | 329 | 534 | hard | [Frogger](https://yzujudge.com/problems/329) | 1回（最後 2015-03-24） | 答えなし |  |
| — | —（49問の外） | 330 | 242 | hard | [Stamps and Envelope Size](https://yzujudge.com/problems/330) | 1回（最後 2015-03-24） | 答えなし |  |
| — | —（49問の外） | 331 | 302 | hard | [John's trip](https://yzujudge.com/problems/331) | 1回（最後 2015-03-24） | 答えなし |  |
| — | —（49問の外） | 333 | 11054 | medium | [Wine trading in Gergovia](https://yzujudge.com/problems/333) | 1回（最後 2014-12-23） | [追加](../answers/YZU-0333.cpp) | 左から順に「ここまでの差引」（累積和）を取り、その絶対値を足す。隣の家への1本の運搬ごとに1の仕事がかかるので、境目ごとの通過本数の合計が答え。long long。 |
| — | —（49問の外） | 335 | 337 | hard | [Interpreting Control Sequence](https://yzujudge.com/problems/335) | 1回（最後 2014-12-23） | 答えなし |  |
| — | —（49問の外） | 336 | 397 | hard | [Equation Elation](https://yzujudge.com/problems/336) | 1回（最後 2014-12-23） | 答えなし |  |
| — | —（49問の外） | 337 | 798 | hard | [Tile Puzzle](https://yzujudge.com/problems/337) | 1回（最後 2014-12-23） | 答えなし |  |
| — | —（49問の外） | 338 | 820 | hard | [Internet Bandwidth](https://yzujudge.com/problems/338) | 1回（最後 2014-12-23） | 答えなし |  |
| — | —（49問の外） | 339 | 579 | easy | [ClockHands](https://yzujudge.com/problems/339) | 1回（最後 2014-09-23） | [追加](../answers/YZU-0339.cpp) | 時針は 30度×時 + 0.5度×分、分針は 6度×分。差の絶対値が180を超えたら360から引く。 |
| — | —（49問の外） | 340 | 630 | medium | [Anagrams (II)](https://yzujudge.com/problems/340) | 1回（最後 2014-09-23） | [追加](../answers/YZU-0340.cpp) | 文字を並べ替えた形（ソートした文字列）が同じなら anagram。辞書の順に番号を付けて出す。ケースは最初の数、辞書の語、END までの検索語の順。先に必ず「Anagrams for: 語」を出し、1つもなければ続けて「No anagrams for: 語」を出す（サンプルに合わせた）。ケースの間に空行。 |
| — | —（49問の外） | 341 | 10763 | medium | [Foreign Exchange](https://yzujudge.com/problems/341) | 1回（最後 2014-09-23） | [追加](../answers/YZU-0341.cpp) | (a→b) を +1、(b→a) を -1 として、(小さい方, 大きい方) ごとに合計する。全部0なら YES。 |
| — | —（49問の外） | 342 | 10407 | hard | [Simple division](https://yzujudge.com/problems/342) | 1回（最後 2014-09-23） | 答えなし |  |
| — | —（49問の外） | 343 | 501 | hard | [Black Box](https://yzujudge.com/problems/343) | 1回（最後 2014-09-23） | 答えなし |  |
| — | —（49問の外） | 344 | 753 | hard | [A Plug for UNIX](https://yzujudge.com/problems/344) | 1回（最後 2014-09-23） | 答えなし |  |
| — | —（49問の外） | 346 | 141 | medium | [The Spot Game](https://yzujudge.com/problems/346) | 1回（最後 2014-05-27） | [追加](../answers/YZU-0346.cpp) | 手ごとに盤面を書き換え、盤面を90度ずつ回した4つの形のどれかが過去の盤面（回さない形）に出ていたら、その手の人の負け。最初の空の盤面は数えない。2N手はすべて読む。 |
| — | —（49問の外） | 347 | 105 | medium | [The Skyline Problem](https://yzujudge.com/problems/347) | 1回（最後 2014-05-27） | [追加](../answers/YZU-0347.cpp) | x 座標ごとの高さを配列に入れる（ビルがある所は最大の高さに）。左から見て高さが変わる所だけ「x 高さ」を出す。最後は高さ0になる。 |
| — | —（49問の外） | 348 | 516 | hard | [Prime Land](https://yzujudge.com/problems/348) | 1回（最後 2014-05-27） | [既存](../answers/CPE26-054.cpp) |  |
| — | —（49問の外） | 349 | 10099 | hard | [The Tourist Guide](https://yzujudge.com/problems/349) | 1回（最後 2014-05-27） | 答えなし |  |
| — | —（49問の外） | 350 | 401 | medium | [Palindromes](https://yzujudge.com/problems/350) | 1回（最後 2014-03-25） | [追加](../answers/YZU-0350.cpp) | 回文は「逆から読んでも同じ」。鏡文字は、各文字を鏡像の文字に直して逆から読んだものが元と同じ（鏡像がない文字があればだめ）。両方の判定で4通りに分ける。出力は文字列の後ろに説明と空行。 |
| — | —（49問の外） | 351 | 11040 | medium | [Add bricks in the wall](https://yzujudge.com/problems/351) | 1回（最後 2014-03-25） | [追加](../answers/YZU-0351.cpp) | 壁の上の段を使って決める。奇数段 r の真ん中の値は、2段上の値 = 左 + 2×真ん中 + 右 の関係から (上 - 左 - 右)/2。そのあと偶数段は下の段の隣同士の和で埋める。上の段から順に埋める。 |
| — | —（49問の外） | 352 | 11094 | hard | [Continents](https://yzujudge.com/problems/352) | 1回（最後 2014-03-25） | 答えなし |  |
| — | —（49問の外） | 353 | 929 | hard | [Number Maze](https://yzujudge.com/problems/353) | 1回（最後 2014-03-25） | 答えなし |  |
| — | —（49問の外） | 354 | 315 | hard | [Network](https://yzujudge.com/problems/354) | 1回（最後 2014-03-25） | 答えなし |  |
| — | —（49問の外） | 355 | 12602 | easy | [Nice Licence Plates](https://yzujudge.com/problems/355) | 1回（最後 2013-12-17） | [追加](../answers/YZU-0355.cpp) | 文字部分を26進数、数字部分を10進数に直し、差の絶対値が100以下なら nice。 |
| — | —（49問の外） | 357 | 11917 | medium | [Do Your Own Homework!](https://yzujudge.com/problems/357) | 1回（最後 2013-12-17） | [追加](../answers/YZU-0357.cpp) | 科目ごとの日数を map に入れる。科目を知らなければ Do your own homework!、日数 <= D なら Yesss、<= D+5 なら Late、それ以外は Do your own homework!。 |
| — | —（49問の外） | 358 | 10666 | hard | [The Eurocup is Here!](https://yzujudge.com/problems/358) | 1回（最後 2013-12-17） | 答えなし |  |
| — | —（49問の外） | 359 | 657 | hard | [The Die is Cast](https://yzujudge.com/problems/359) | 1回（最後 2013-12-17） | 答えなし |  |
| — | —（49問の外） | 360 | 12654 | hard | [Patches](https://yzujudge.com/problems/360) | 1回（最後 2013-12-17） | 答えなし |  |
| — | —（49問の外） | 361 | 288 | hard | [Arithmetic Operations With Large Integers](https://yzujudge.com/problems/361) | 1回（最後 2013-12-17） | 答えなし |  |
| — | —（49問の外） | 362 | 264 | easy | [Count on Cantor](https://yzujudge.com/problems/362) | 1回（最後 2013-10-01） | [追加](../answers/YZU-0362.cpp) | n 番目が属する斜めの番号 d を求める（d(d-1)/2 < n <= d(d+1)/2）。d が偶数なら p=k, q=d+1-k、奇数ならその逆（k は斜めの中の位置）。 |
| — | —（49問の外） | 363 | 10018 | easy | [Reverse and Add](https://yzujudge.com/problems/363) | 1回（最後 2013-10-01） | [既存](../answers/CPE26-081.cpp) |  |
| — | —（49問の外） | 364 | 612 | medium | [DNA Sorting](https://yzujudge.com/problems/364) | 1回（最後 2013-10-01） | [追加](../answers/YZU-0364.cpp) | 各文字列で s[i] > s[j]（i<j）の組の数を数え、その数で安定ソート（同じ数なら入力順）する。データセットの間に空行。 |
| — | —（49問の外） | 366 | 11336 | hard | [DRM](https://yzujudge.com/problems/366) | 1回（最後 2013-10-01） | 答えなし |  |
| — | —（49問の外） | 367 | 10309 | hard | [Turn the Lights Off](https://yzujudge.com/problems/367) | 1回（最後 2013-10-01） | 答えなし |  |

## ③ 過去のCPEに一度も出ていない問題（1問）

| 順位 | 出題確率 | YZU番号 | UVa | 難易度 | タイトル | 過去の出題 | 答え | 解き方（追加分） |
|---|---|---|---|---|---|---|---|---|
| — | —（出題なし） | 369 | - | easy | [A + B](https://yzujudge.com/problems/369) | なし | [追加](../answers/YZU-0369.cpp) | 2つの整数を読んで足して出す。 |
