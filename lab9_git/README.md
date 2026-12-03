Создали папку для выполнения лабораторной работы №9
В папке добавили файл README.md
Закоммитили изменение
![alt text](image.png) 
Отправили в репозиторий изменения 
Ввели логин и Personal Access Token (PAT) для авторизации в аккаунте GitHab
![alt text](image-1.png)
Работа через VS Code
![alt text](image-2.png)

![alt text](image-3.png)
## На оценку 3:
1. Используйте git status, чтобы узнать, на какой ветке вы находитесь.
![alt text](image-4.png)
2. Как выглядит git log? 
![alt text](image-5.png)
3. Создайте файл sort.c и вставьте туда код функции любой сортировки 
(только ф-ия сортировки) 
![alt text](image-6.png)
4. Как сейчас выглядит вывод git status? 
![alt text](image-7.png)
5. Добавьте файл в область stage (add) 
6. Как сейчас выглядит git status? 
![alt text](image-8.png)
7. Закоммитить файл в репозиторий 
![alt text](image-9.png)
8. Как сейчас выглядит git status? 
![alt text](image-10.png)
9. Добавить комментарий с любым текстом в этот же файл 
![alt text](image-11.png)
10.  Как сейчас выглядит git status? 
![alt text](image-12.png)   
11.  Добавьте (add) изменение файла 
12.  Как сейчас выглядит git status? 
![alt text](image-14.png)
13.  Измените файл еще раз (можно добавить еще комментарий или убрать 
старый)
![alt text](image-15.png)
14.  Сделайте коммит 
![alt text](image-16.png)
15.  Как сейчас выглядит status? Журнал (log)?
![alt text](image-17.png)
16.  Добавьте в stage и закоммитьте последнее изменение
![alt text](image-18.png)
17.  Запушим на удаленный репо (git push) 
![alt text](image-19.png)

<!-- break -->
## Ветки.  
1. Используйте git branch mybranch (или git checkout -b mybranch), чтобы 
создать новую ветку с именем mybranch. 
![alt text](image-20.png)
2. Снова используйте git branch, чтобы увидеть новую созданную ветку.![alt text](image-21.png)
3. Используйте git switch mybranch (или git checkout mybranch), чтобы 
переключиться на новую ветку. 
![alt text](image-22.png)
4. Как изменяется вывод git status при переключении между master и новой 
веткой, которую вы создали? 
 в выводе git status изменилось название активной ветки с main на mybranch
![alt text](image-23.png)
5. Убедитесь, что вы находитесь на своей ветке mybranch, прежде чем 
продолжить. 
6. Создайте файл с именем file1.txt и своим именем. 
![alt text](image-24.png)
7. Добавьте файл и закоммитьте это изменение. 
![alt text](image-25.png)
8. Используйте git log --oneline --graph, чтобы увидеть, что ваша ветка 
указывает на новый коммит. 
![alt text](image-26.png)
9. Вернитесь к ветке с именем main 
![alt text](image-27.png). 
10.   Используйте git log --oneline --graph, что изменилось?
Изменилась текущая ветка
![alt text](image-27.png). 
11.   Создайте новый файл с именем file2.txt и закоммитьте его. 
![alt text](image-29.png). 
12.   Используйте git log --oneline --graph --all, чтобы увидеть, что ваша ветка 
указывает на новый коммит, и что теперь у двух веток разные коммиты.
![alt text](image-28.png). 
13.   Переключитесь на вашу ветку mybranch. 
![alt text](image-31.png)
14.   Наш file2.txt пропал? Да, видно только файл file2.txt
![alt text](image-33.png)
15.    Используйте git diff mybranch master, чтобы увидеть разницу между 
двумя ветками. 
![alt text](image-32.png)
16.     Добавить текстовый документ со скриншотами в ветку mybranch. 
Закоммитить и запушить на удаленный репо ветку mybranch (git push -u 
origin mybranch) 
17.     Убедиться, что в github.com две ветки master и mybranch. Не забыть 
запушить изменения master ветки в master
<!-- break -->
# Оценка 4: 
Выполнить на оценку 3, а затем..  
1. Переключитесь на ветку mybranch. В ней будет файл sort.c из 
предыдущих шагов с функцией сортировки 
![alt text](image-34.png)
2. Перезапишите содержимое в sort.c добавив функцию main(), в которой 
будет объявлен массив из нескольких чисел (пример int a[] = {4, 2, 0};) и 
вызвана функция сортировки для этого массива. 
![alt text](image-35.png)
3. Что вам говорит git diff? 
![alt text](image-36.png)
Показывает зеленым добавленный тест файла, а красным удаленный
4. Что вам говорит git diff --staged? Пустой? 
![alt text](image-37.png) 
Да, пустой, потому что файл sort.c не добавили в staged
5. Добавьте в staged файл sort.c 
![alt text](image-38.png)
6. Что вам говорит git diff? 
![alt text](image-39.png)
7. Что вам говорит git diff --staged?
![alt text](image-40.png)
8. Удалите любое из чисел в массиве в sort.c:  
![alt text](image-41.png)
9.  Что вам говорит git diff? 
![alt text](image-42.png)
10. Что вам говорит git diff --staged? 
![alt text](image-43.png)
11. Объясните, что происходит
В индексе лежит версия с main() . После удаления числа в рабочей директории появилось новое изменение, но оно не добавлено в индекс. Поэтому git diff показывает разницу «индекс - рабочая директория», а git diff --staged — «HEAD - индекс». 
12. Запустите git status и обратите внимание, что sort.c присутствует дважды в выводе. 
![alt text](image-44.png)
13.  Запустите git restore --staged sort.c, чтобы отменить индексацию 
изменения 
![alt text](image-45.png)
14.  Что вам теперь говорит git status? 
![alt text](image-46.png)
15. Индексируйте изменение (add) и сделайте коммит 
![alt text](image-47.png)
16. Как выглядит журнал? 
![alt text](image-48.png)
17. Добавьте в sort.c в main() printf(“hello git\n”);. 
![alt text](image-49.png)
18. Каково содержимое sort.c? 
![alt text](image-51.png)
![alt text](image-50.png)
19.  Что нам говорит git status? 
![alt text](image-52.png)
20.  Запустите git restore sort.c 
![alt text](image-53.png)
21.  Каково содержимое sort.c? 
![alt text](image-54.png)
Файл сброшен до состояния последнего коммита.
22.  Что нам говорит git status? 
![alt text](image-55.png)
5.  Запушить на удаленный репо ветку. 
![alt text](image-56.png)
<!-- break -->
## Ветки и ff-merge 
Помните: когда вы хотите обновить ветку так, чтобы она также имела все изменения из другой ветки, используйте команду 'git merge [имя ветки]', где 
[имя ветки] - ветка, из которой мы хотим смержить наши изменения.  
1. Создать файл greeting.txt, проиндексировать его и закоммитить с сообщением “Add file greeting.txt”.  
![alt text](image-57.png)
2. Добавить в этот файл слово hello, индексируем и коммитим с текстом "Add content to greeting.txt" 
![alt text](image-58.png)
![alt text](image-59.png)
3. Создайте ветку с именем feature/uppercase (да, feature/uppercase — это совершенно допустимое имя ветки и общепринятое соглашение). 
![alt text](image-60.png)
4. Переключитесь на эту ветку 
![alt text](image-61.png)
5. Каков вывод git status? 
![alt text](image-63.png)
6. Отредактируйте greeting.txt, чтобы он содержал приветствие в верхнем регистре (HELLO)
![alt text](image-64.png) 
7. Добавьте файл greeting.txt и закоммитьте 
![alt text](image-65.png)
8. Каков вывод git branch? 
![alt text](image-66.png)
9.  Каков вывод git log --oneline --graph –all 
![alt text](image-67.png)
10. Переключитесь на главную ветку 
![alt text](image-68.png)
11. Используйте cat, чтобы увидеть содержимое файла greetings.txt 
![alt text](image-69.png)
На ветке main нет файла greeting.txt, потому что он существует в ветках mybranch и feature/uppercase
12. Сравните ветки 
![alt text](image-70.png)
![alt text](image-71.png)
13. Объедините ветки 
![alt text](image-72.png)
14. Используйте cat, чтобы увидеть содержимое файла greetings.txt 
![alt text](image-73.png)
15. Удалите ветку с заглавными буквами (feature/uppercase) 
![](image-74.png)
16. Смержить ветку mybranch в master (git merge) 
![alt text](image-75.png)
17. Что выводит git log --oneline --graph –all? 
![](image-76.png)
18. Запушить изменения ветки master на удаленный репо.
![alt text](image-77.png) 
19. Запушить документ с результатами вашей работы 