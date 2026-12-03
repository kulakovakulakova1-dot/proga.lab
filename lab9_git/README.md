Создали папку для выполнения лабораторной работы №9.
В папке добавили файл `README.md`.
Закоммитили изменение.

![alt text](images/image.png)

Отправили в репозиторий изменения.
Ввели логин и Personal Access Token (PAT) для авторизации в аккаунте GitHub.

![alt text](images/image-1.png)

Работа через VS Code:

![alt text](images/image-2.png)

![alt text](images/image-3.png)

---

## На оценку 3:

1. Используйте `git status`, чтобы узнать, на какой ветке вы находитесь.

   ![alt text](images/image-4.png)

2. Как выглядит `git log`?

   ![alt text](images/image-5.png)

3. Создайте файл `sort.c` и вставьте туда код функции любой сортировки (только ф-ия сортировки).

   ![alt text](images/image-6.png)

4. Как сейчас выглядит вывод `git status`?

   ![alt text](images/image-7.png)

5. Добавьте файл в область stage (`add`).

6. Как сейчас выглядит `git status`?

   ![alt text](images/image-8.png)

7. Закоммитить файл в репозиторий.

   ![alt text](images/image-9.png)

8. Как сейчас выглядит `git status`?

   ![alt text](images/image-10.png)

9. Добавить комментарий с любым текстом в этот же файл.

   ![alt text](images/image-11.png)

10. Как сейчас выглядит `git status`?

    ![alt text](images/image-12.png)

11. Добавьте (`add`) изменение файла.

12. Как сейчас выглядит `git status`?

    ![alt text](images/image-14.png)

13. Измените файл еще раз (можно добавить еще комментарий или убрать старый).

    ![alt text](images/image-15.png)

14. Сделайте коммит.

    ![alt text](images/image-16.png)

15. Как сейчас выглядит `status`? Журнал (`log`)?

    ![alt text](images/image-17.png)

16. Добавьте в stage и закоммитьте последнее изменение.

    ![alt text](images/image-18.png)

17. Запушим на удаленный репо (`git push`).

    ![alt text](images/image-19.png)

---

## Ветки

1. Используйте `git branch mybranch` (или `git checkout -b mybranch`), чтобы создать новую ветку с именем `mybranch`.

   ![alt text](images/image-20.png)

2. Снова используйте `git branch`, чтобы увидеть новую созданную ветку.

   ![alt text](images/image-21.png)

3. Используйте `git switch mybranch` (или `git checkout mybranch`), чтобы переключиться на новую ветку.

   ![alt text](images/image-22.png)

4. Как изменяется вывод `git status` при переключении между `master` и новой веткой, которую вы создали?

   > В выводе `git status` изменилось название активной ветки с `main` на `mybranch`.

   ![alt text](images/image-23.png)

5. Убедитесь, что вы находитесь на своей ветке `mybranch`, прежде чем продолжить.

6. Создайте файл с именем `file1.txt` и своим именем.

   ![alt text](images/image-24.png)

7. Добавьте файл и закоммитьте это изменение.

   ![alt text](images/image-25.png)

8. Используйте `git log --oneline --graph`, чтобы увидеть, что ваша ветка указывает на новый коммит.

   ![alt text](images/image-26.png)

9. Вернитесь к ветке с именем `main`.

   ![alt text](images/image-27.png)

10. Используйте `git log --oneline --graph`, что изменилось?

    > Изменилась текущая ветка.

    ![alt text](images/image-27.png)

11. Создайте новый файл с именем `file2.txt` и закоммитьте его.

    ![alt text](images/image-29.png)

12. Используйте `git log --oneline --graph --all`, чтобы увидеть, что ваша ветка указывает на новый коммит, и что теперь у двух веток разные коммиты.

    ![alt text](images/image-28.png)

13. Переключитесь на вашу ветку `mybranch`.

    ![alt text](images/image-31.png)

14. Наш `file2.txt` пропал?

    > Да, видно только файл `file1.txt` (в отчете: «Да, видно только файл file2.txt»).

    ![alt text](images/image-33.png)

15. Используйте `git diff mybranch master`, чтобы увидеть разницу между двумя ветками.

    ![alt text](images/image-32.png)

16. Добавить текстовый документ со скриншотами в ветку `mybranch`. Закоммитить и запушить на удаленный репо ветку `mybranch` (`git push -u origin mybranch`).

17. Убедиться, что в github.com две ветки `master` и `mybranch`. Не забыть запушить изменения `master` ветки в `master`.

---

# Оценка 4:

Выполнить на оценку 3, а затем...

1. Переключитесь на ветку `mybranch`. В ней будет файл `sort.c` из предыдущих шагов с функцией сортировки.

   ![alt text](images/image-34.png)

2. Перезапишите содержимое в `sort.c`, добавив функцию `main()`, в которой будет объявлен массив из нескольких чисел (пример `int a[] = {4, 2, 0};`) и вызвана функция сортировки для этого массива.

   ![alt text](images/image-35.png)

3. Что вам говорит `git diff`?

   ![alt text](images/image-36.png)

   > Показывает зеленым добавленный текст файла, а красным удаленный.

4. Что вам говорит `git diff --staged`? Пустой?

   ![alt text](images/image-37.png)

   > Да, пустой, потому что файл `sort.c` не добавили в staged.

5. Добавьте в staged файл `sort.c`.

   ![alt text](images/image-38.png)

6. Что вам говорит `git diff`?

   ![alt text](images/image-39.png)

7. Что вам говорит `git diff --staged`?

   ![alt text](images/image-40.png)

8. Удалите любое из чисел в массиве в `sort.c`:

   ![alt text](images/image-41.png)

9. Что вам говорит `git diff`?

   ![alt text](images/image-42.png)

10. Что вам говорит `git diff --staged`?

    ![alt text](images/image-43.png)

11. Объясните, что происходит.

    > В индексе лежит версия с `main()`. После удаления числа в рабочей директории появилось новое изменение, но оно не добавлено в индекс. Поэтому `git diff` показывает разницу «индекс — рабочая директория», а `git diff --staged` — «HEAD — индекс».

12. Запустите `git status` и обратите внимание, что `sort.c` присутствует дважды в выводе.

    ![alt text](images/image-44.png)

13. Запустите `git restore --staged sort.c`, чтобы отменить индексацию изменения.

    ![alt text](images/image-45.png)

14. Что вам теперь говорит `git status`?

    ![alt text](images/image-46.png)

15. Индексируйте изменение (`add`) и сделайте коммит.

    ![alt text](images/image-47.png)

16. Как выглядит журнал?

    ![alt text](images/image-48.png)

17. Добавьте в `sort.c` в `main()` `printf("hello git\n");`.

    ![alt text](images/image-49.png)

18. Каково содержимое `sort.c`?

    ![alt text](images/image-51.png)

    ![alt text](images/image-50.png)

19. Что нам говорит `git status`?

    ![alt text](images/image-52.png)

20. Запустите `git restore sort.c`.

    ![alt text](images/image-53.png)

21. Каково содержимое `sort.c`?

    ![alt text](images/image-54.png)

    > Файл сброшен до состояния последнего коммита.

22. Что нам говорит `git status`?

    ![alt text](images/image-55.png)

5. Запушить на удаленный репо ветку.

   ![alt text](images/image-56.png)

---

## Ветки и ff-merge

Помните: когда вы хотите обновить ветку так, чтобы она также имела все изменения из другой ветки, используйте команду `git merge [имя ветки]`, где `[имя ветки]` — ветка, из которой мы хотим смержить наши изменения.

1. Создать файл `greeting.txt`, проиндексировать его и закоммитить с сообщением `"Add file greeting.txt"`.

   ![alt text](images/image-57.png)

2. Добавить в этот файл слово `hello`, индексируем и коммитим с текстом `"Add content to greeting.txt"`.

   ![alt text](images/image-58.png)

   ![alt text](images/image-59.png)

3. Создайте ветку с именем `feature/uppercase` (да, `feature/uppercase` — это совершенно допустимое имя ветки и общепринятое соглашение).

   ![alt text](images/image-60.png)

4. Переключитесь на эту ветку.

   ![alt text](images/image-61.png)

5. Каков вывод `git status`?

   ![alt text](images/image-63.png)

6. Отредактируйте `greeting.txt`, чтобы он содержал приветствие в верхнем регистре (`HELLO`).

   ![alt text](images/image-64.png)

7. Добавьте файл `greeting.txt` и закоммитьте.

   ![alt text](images/image-65.png)

8. Каков вывод `git branch`?

   ![alt text](images/image-66.png)

9. Каков вывод `git log --oneline --graph --all`?

   ![alt text](images/image-67.png)

10. Переключитесь на главную ветку.

    ![alt text](images/image-68.png)

11. Используйте `cat`, чтобы увидеть содержимое файла `greetings.txt`.

    ![alt text](images/image-69.png)

    > На ветке `main` нет файла `greeting.txt`, потому что он существует в ветках `mybranch` и `feature/uppercase`.

12. Сравните ветки.

    ![alt text](images/image-70.png)

    ![alt text](images/image-71.png)

13. Объедините ветки.

    ![alt text](images/image-72.png)

14. Используйте `cat`, чтобы увидеть содержимое файла `greetings.txt`.

    ![alt text](images/image-73.png)

15. Удалите ветку с заглавными буквами (`feature/uppercase`).

    ![](images/image-74.png)

16. Смержить ветку `mybranch` в `master` (`git merge`).

    ![alt text](images/image-75.png)

17. Что выводит `git log --oneline --graph --all`?

    ![](images/image-76.png)

18. Запушить изменения ветки `master` на удаленный репо.

    ![alt text](images/image-77.png)

19. Запушить документ с результатами вашей работы.

---

# Оценка 5:

Выполнить на оценку 4, а затем попробуем исправить пару merge conflict’ов.

1. Создать ветку `branch1`, переключиться на нее.

   ![alt text](images/image-78.png)

   ![alt text](images/image-79.png)

2. Выполнить команду:
   ```bash
   echo "This is a relevant fact" > file.txt
   ```

   ![alt text](images/image-80.png)

   ![alt text](images/image-81.png)

3. Закоммитить это изменение.

   ![alt text](images/image-82.png)

4. Переключиться на главную ветку и выполнить команду:
   ```bash
   echo "This is an indispensable truth!" > file.txt
   ```

   ![alt text](images/image-83.png)

   ![alt text](images/image-84.png)

5. Закоммитить изменения в `master`.

   ![alt text](images/image-85.png)

6. Каков вывод `git log --oneline --graph --all`?

   ![alt text](images/image-86.png)

7. Использовать команду `git merge`, чтобы смержить ветку `branch1` в `master` (получим конфликт — это норм).

   ![alt text](images/image-87.png)

7. Что показывает `git status`?

   ![alt text](images/image-88.png)

8. Посмотреть содержимое файла `file.txt` и в любом любимом текстовом редакторе исправьте конфликт. Желательно делать это в VSCode или любой другой умной среде, но если нет vscode, то можно через команду `git mergetool`.

   ![alt text](images/image-89.png)

   ![alt text](images/image-90.png)

   > Конфликт разрешен принятием изменений из обеих веток. Сначала из ветки `branch1`, затем из ветки `main`.

9. Что показывает `git log --oneline --graph`?

   ![alt text](images/image-91.png)

10. Запушить изменения.

    ![alt text](images/image-93.png)

---

## Merge конфликты для сортировки

MergeSort на Python. Содержимое `base.py`, `lefty.py` и `righty.py` находится в конце этого документа.

1. Находясь в ветке `master`, создадим файл `mergesort.py` с содержимым из `base.py` (см. приложение).

   ![alt text](images/image-94.png)

2. Проиндексируем файл и закоммитим.

   ![alt text](images/image-95.png)

3. Создадим новую ветку `Mergesort-Impl` и переключимся на нее.

   ![alt text](images/image-96.png)

4. Содержимое файла `mergesort.py` заменим на код из `righty.py`.

   ![alt text](images/image-97.png)

5. Коммитим изменения.

   ![alt text](images/image-98.png)

6. Переключаемся на `master` и меняем все содержимое `mergesort.py` на `lefty.py`.

   ![alt text](images/image-99.png)

7. Коммитим изменения.

   ![alt text](images/image-100.png)

8. Что показывает `git log --oneline --graph`?

   ![alt text](images/image-101.png)

9. Что показывает `git branch`?

   ![alt text](images/image-102.png)

10. Необходимо смержить `Mergesort-Impl` в `master`.

    ![alt text](images/image-103.png)

11. После исправления всех merge конфликтов запушить в `master` изменения.

    ![alt text](images/image-104.png)

12. Запушить документ с результатами вашей работы.
