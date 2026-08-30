## 1.新建一个QtWidgets项目，起名pic_res_test,使用cmake来构建，选择cmake for Qt5 和 Qt6这个选项

![image-20260830153937267](./在Qt6-CMake项目中设置图片.assets/image-20260830153937267.png)

## 2.把一张图片拷贝粘贴到源码文件夹里面

![image-20260830154040126](./在Qt6-CMake项目中设置图片.assets/image-20260830154040126.png)

## 3.在构建目录，也就是有一个垂直图标的那个文件夹上面点击右击-》新建文件，创建一个res.qrc文件，把前缀设置为空，然后把图片添加进来

![image-20260830154418968](./在Qt6-CMake项目中设置图片.assets/image-20260830154418968.png)

![image-20260830154445850](./在Qt6-CMake项目中设置图片.assets/image-20260830154445850.png)

![image-20260830154511179](./在Qt6-CMake项目中设置图片.assets/image-20260830154511179.png)

![image-20260830154631210](./在Qt6-CMake项目中设置图片.assets/image-20260830154631210.png)

## 4.然后打开CMakeLists.txt,发现qrc文件已经添加到可执行文件的构建中来了

![image-20260830154802262](./在Qt6-CMake项目中设置图片.assets/image-20260830154802262.png)

## 5.然后我们给界面添加一个Label，起名lblPic

![image-20260830154859101](./在Qt6-CMake项目中设置图片.assets/image-20260830154859101.png)

## 6.然后我们在Widget类的构造函数里面加载这个图片到Label，注意图片链接的写法

![image-20260830155231481](./在Qt6-CMake项目中设置图片.assets/image-20260830155231481.png)

### 运行项目，发现图片加载成功

![image-20260830155259713](./在Qt6-CMake项目中设置图片.assets/image-20260830155259713.png)