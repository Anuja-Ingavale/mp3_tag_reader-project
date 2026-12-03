# 🎵 MP3 Tag Reader

## 📌 Overview

The **MP3 Tag Reader** is a command-line application developed using C programming to read and edit metadata information stored in MP3 files. It supports the ID3v2.3 tag format and allows users to view or modify details such as Title, Artist, Album, Year, Genre, and Comment.

The application uses file handling operations to access MP3 metadata frames and update selected tag information without modifying the audio data.

## ✨ Features

- **View MP3 Tags:** Displays metadata information from an MP3 file.
- **Edit MP3 Tags:** Modifies selected metadata fields.
- **ID3v2.3 Support:** Reads and updates ID3v2.3 metadata frames.
- **Command-Line Interface:** Provides options for viewing, editing, and displaying help information.
- **Tag Validation:** Identifies valid tag options and handles invalid inputs.
- **File Handling:** Reads and updates MP3 metadata using binary file operations.

## ⚙️ Functionalities

| Option | Description |
|---|---|
| `-h` | Displays help information |
| `-v` | Views MP3 tag information |
| `-e` | Edits the selected MP3 tag |
| `-t` | Modifies the Title |
| `-A` | Modifies the Artist |
| `-a` | Modifies the Album |
| `-y` | Modifies the Year |
| `-C` | Modifies the Comment |
| `-c` | Modifies the Genre |

## 🛠️ Technologies Used

- **Programming Language:** C
- **Concepts:** File Handling, Pointers, Structures, String Handling, Command-Line Arguments
- **File Operations:** Binary File Read and Write
- **Metadata Format:** ID3v2.3

## 🎼 Supported ID3v2.3 Frames

| Frame ID | Metadata |
|---|---|
| TIT2 | Title |
| TPE1 | Artist |
| TALB | Album |
| TYER | Year |
| TCON | Genre |
| COMM | Comment |

## 🚀 Usage

**1. View MP3 Tag Information**

```bash
./a.out -v sample.mp3
```

**2. Edit MP3 Tag Information**

```bash
./a.out -e sample.mp3 -t "New Song Title"
```

**3. Modify Artist Name**

```bash
./a.out -e sample.mp3 -A "New Artist"
```

**4. Modify Album Name**

```bash
./a.out -e sample.mp3 -a "New Album"
```

**5. Modify Release Year**

```bash
./a.out -e sample.mp3 -y "2026"
```

**6. Modify Genre**

```bash
./a.out -e sample.mp3 -c "Rock"
```

**7. Modify Comment**

```bash
./a.out -e sample.mp3 -C "New Comment"
```

**8. Display Help Information**

```bash
./a.out -h
```

## 📸 Sample Output

### 1. Help Menu

```text
                     MP3 TAG READER
------------------------------------------------------------

Options:
  -h    Displays this help info
  -v    View MP3 Tag
  -e    Edit MP3 Tag

  -t    Modifies a Title tag
  -a    Modifies an album tag
  -A    Modifies an Artist tag
  -y    Modifies a Year tag
  -C    Modifies a Comment tag
  -c    Modifies a Genre tag
```

### 2. View MP3 Tags

**Command:**

```bash
./a.out -v sample.mp3
```

**Output:**

```text
Title   : Shape of You
Artist  : Ed Sheeran
Album   : Divide
Year    : 2017
Genre   : Pop
Comment :
```

### 3. Edit MP3 Tag

**Command:**

```bash
./a.out -e sample.mp3 -t "Perfect"
```

**Output:**

```text
Tag updated successfully
```

### 4. Error Handling

**Invalid Option:**

```text
ERROR : Invalid Option
Use : ./a.out -h for help
```

**Invalid Tag Option:**

```text
ERROR : Invalid tag option
```

**File Opening Failure:**

```text
ERROR : Failed to open file
```

**New Data Exceeds Frame Size:**

```text
ERROR: New data is too large
```

## 🚧 Challenges Faced

- Understanding the ID3v2.3 metadata structure and frame organization.
- Reading frame IDs and extracting metadata from binary MP3 files.
- Handling frame sizes and converting big-endian values into host byte order.
- Managing file pointers to navigate between different metadata frames.
- Updating existing tag information while maintaining the original frame size.
- Handling command-line arguments and validating user inputs.

## 📚 Key Learnings

- Gained practical experience in binary file handling using C.
- Improved understanding of pointers, strings, and file operations.
- Learned how ID3v2.3 metadata frames are structured and accessed.
- Understood big-endian to little-endian byte conversion.
- Improved debugging, validation, and problem-solving skills.

## 👩‍💻 Author

**Anuja Ingavale**
