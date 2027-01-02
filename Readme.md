\# QUẢN LÝ THƯ VIỆN



\## 1. Giới thiệu đề tài



Đồ án \*\*Quản lý thư viện\*\* được xây dựng bằng ngôn ngữ lập trình C++, nhằm hỗ trợ quản lý các hoạt động cơ bản của thư viện như quản lý sách, quản lý độc giả, mượn và trả sách.



Trong quá trình xây dựng chương trình, nhóm áp dụng các cấu trúc dữ liệu và giải thuật đã học để tổ chức, lưu trữ, tìm kiếm và xử lý dữ liệu một cách hiệu quả.



\## 2. Mục tiêu đề tài



\- Xây dựng chương trình quản lý thư viện bằng C++.

\- Áp dụng các cấu trúc dữ liệu vào bài toán thực tế.

\- Tổ chức và quản lý dữ liệu sách, độc giả và phiếu mượn.

\- Tối ưu thao tác tìm kiếm, thêm và quản lý dữ liệu.

\- Đánh giá, so sánh hiệu năng giữa các cấu trúc dữ liệu.



\## 3. Các chức năng chính



\### 3.1. Quản lý sách

\- Thêm sách mới.

\- Cập nhật thông tin sách.

\- Xóa sách.

\- Tìm kiếm sách.

\- Hiển thị danh sách sách.



\### 3.2. Quản lý độc giả

\- Thêm độc giả.

\- Cập nhật thông tin độc giả.

\- Xóa độc giả.

\- Tìm kiếm độc giả.

\- Hiển thị danh sách độc giả.



\### 3.3. Quản lý mượn và trả sách

\- Lập phiếu mượn sách.

\- Quản lý thông tin phiếu mượn.

\- Xử lý trả sách.

\- Theo dõi tình trạng mượn và trả.

\- Quản lý tiền phạt khi trả sách quá hạn.



\### 3.4. Thống kê

\- Thống kê thông tin sách.

\- Thống kê thông tin độc giả.

\- Thống kê hoạt động mượn và trả sách.



\## 4. Cấu trúc dữ liệu và giải thuật sử dụng

|Cấu trúc dữ liệu|Mục đích sử dụng|
|-|-|
|BST (Binary Search Tree)|In danh mục sách|
|AVL Tree|Quản lý sách|
|Hash Table|Quản lý độc giả|
|Linked List|Quản lý phiếu mượn|
|Dynamic Array|Quản lý Lịch sử giao dịch|
|Trie|Hỗ trợ tìm kiếm sách theo tiền tố của chuỗi.|
|Graph|Thống kê|





\## 5. Công nghệ sử dụng



\- \*\*Ngôn ngữ lập trình:\*\* C++.

\- \*\*Môi trường phát triển:\*\* Microsoft Visual Studio.

\- \*\*Quản lý mã nguồn:\*\* Git và GitHub.

\- \*\*Lưu trữ dữ liệu:\*\* File văn bản.

\- \*\*Nền tảng:\*\* Windows.



\## 6. Cấu trúc thư mục dự án



```text

QuanLyThuVien/

│

├── include/          # Các file khai báo .h

│

├── src/              # Các file cài đặt .cpp

│

├── data/             # Các file dữ liệu

│

├── Makefile/         # Project Visual Studio

│

├── test/             # Các chương trình kiểm thử

│

├── README.md         # Tài liệu giới thiệu dự án

│

└── ...

```



\## 7. Hướng dẫn cài đặt và chạy chương trình



\### Yêu cầu

\- Máy tính sử dụng hệ điều hành Windows.

\- Cài đặt Microsoft Visual Studio.

\- Có hỗ trợ C++ Desktop Development.



\### Các bước thực hiện



\*\*Bước 1:\*\* Clone repository về máy tính.



```bash

git clone https://github.com/phamhainam0106-tech/Qu-n-L-Th-Vi-n.git

```



\*\*Bước 2:\*\* Mở thư mục dự án vừa tải về.



\*\*Bước 3:\*\* Mở file project `.vcxproj` bằng Microsoft Visual Studio.



\*\*Bước 4:\*\* Chọn cấu hình phù hợp:

\- Configuration: Debug hoặc Release.

\- Platform: x64.



\*\*Bước 5:\*\* Build và chạy chương trình bằng Visual Studio.



\## 8. Kiểm thử và đánh giá hiệu năng



Nhóm thực hiện kiểm thử các chức năng của chương trình nhằm đảm bảo tính chính xác trong quá trình xử lý dữ liệu.



Bên cạnh đó, nhóm tiến hành đánh giá hiệu năng của một số cấu trúc dữ liệu thông qua các phép thử:



\- So sánh BST và AVL trong thao tác thêm và tìm kiếm.

\- So sánh Hash Table với phương pháp tìm kiếm tuần tự.

\- Đánh giá thời gian thực hiện các thao tác trên những tập dữ liệu khác nhau.



Kết quả kiểm thử và đánh giá hiệu năng được trình bày chi tiết trong báo cáo đồ án.



\## 9. Thành viên thực hiện



|Họ tên|MSSV|
|-|-|
|Phạm Hải Nam|DH52400651|
|Lê Gia Nghi|DH52400658|



\## 10. Kết luận



Đồ án giúp nhóm vận dụng kiến thức về cấu trúc dữ liệu và giải thuật vào việc xây dựng một ứng dụng quản lý thư viện thực tế.



Thông qua quá trình thực hiện, nhóm có cơ hội tìm hiểu, triển khai và đánh giá các cấu trúc dữ liệu khác nhau, từ đó nâng cao khả năng lập trình C++ và giải quyết các bài toán quản lý dữ liệu.

video demo:https://drive.google.com/file/d/1hkAsguKLlW7wCJmI9rn0_AEFxpxjkpzV/view?usp=drive_link