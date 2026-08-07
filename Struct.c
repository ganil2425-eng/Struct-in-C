{
  "nbformat": 4,
  "nbformat_minor": 0,
  "metadata": {
    "colab": {
      "provenance": [],
      "authorship_tag": "ABX9TyOrf1VhF7y75yuZmjazjm0a",
      "include_colab_link": true
    },
    "kernelspec": {
      "name": "python3",
      "display_name": "Python 3"
    },
    "language_info": {
      "name": "python"
    }
  },
  "cells": [
    {
      "cell_type": "markdown",
      "metadata": {
        "id": "view-in-github",
        "colab_type": "text"
      },
      "source": [
        "<a href=\"https://colab.research.google.com/github/ganil2425-eng/Struct-in-C/blob/main/Struct\" target=\"_parent\"><img src=\"https://colab.research.google.com/assets/colab-badge.svg\" alt=\"Open In Colab\"/></a>"
      ]
    },
    {
      "cell_type": "code",
      "execution_count": 6,
      "metadata": {
        "colab": {
          "base_uri": "https://localhost:8080/"
        },
        "id": "lCJCkiTME9Ed",
        "outputId": "4202bd67-0314-40be-d6d8-8b32a3327f85"
      },
      "outputs": [
        {
          "output_type": "stream",
          "name": "stdout",
          "text": [
            "Overwriting struct.c\n"
          ]
        }
      ],
      "source": [
        "%%writefile struct.c\n",
        "#include <stdio.h>\n",
        "struct students\n",
        "{\n",
        "  char name[50];\n",
        "  int roll;\n",
        "  float cgpa;\n",
        "  char grade;\n",
        "};\n",
        "int main ()\n",
        "{\n",
        "  int n;\n",
        "  printf(\"Enter the number of students: \");\n",
        "  scanf(\"%d\",&n);\n",
        "  struct students s[n];\n",
        "  for(int i=0;i<n;i++)\n",
        "  {\n",
        "    printf(\"Enter the name of student %d: \",i+1);\n",
        "    scanf(\"%s\",s[i].name);\n",
        "    printf(\"Enter the roll number of student %d: \",i+1);\n",
        "    scanf(\"%d\",&s[i].roll);\n",
        "    printf(\"Enter the cgpa of student %d: \",i+1);\n",
        "    scanf(\"%f\",&s[i].cgpa);\n",
        "    printf(\"Enter the grade of student %d: \",i+1);\n",
        "    scanf(\" %c\",&s[i].grade);\n",
        "    printf(\"\\n\");\n",
        "  }\n",
        "\n",
        "  for(int i=0;i<n;i++)\n",
        "  {\n",
        "    printf(\"Name: %s\\n\",s[i].name);\n",
        "    printf(\"Roll: %d\\n\",s[i].roll);\n",
        "    printf(\"CGPA: %.2f\\n\",s[i].cgpa);\n",
        "    printf(\"Grade: %c\\n\",s[i].grade);\n",
        "    printf(\"\\n\");\n",
        "  }\n",
        "\n",
        "  return 0;\n",
        "}"
      ]
    },
    {
      "cell_type": "code",
      "source": [
        "!gcc struct.c -o struct"
      ],
      "metadata": {
        "id": "a_CweSA9LOVz"
      },
      "execution_count": 7,
      "outputs": []
    },
    {
      "cell_type": "code",
      "source": [
        "!./struct"
      ],
      "metadata": {
        "colab": {
          "base_uri": "https://localhost:8080/"
        },
        "id": "fFrOtOIsLPNd",
        "outputId": "38ed13b5-214e-4e94-dfc3-2e630e40cd0f"
      },
      "execution_count": 8,
      "outputs": [
        {
          "output_type": "stream",
          "name": "stdout",
          "text": [
            "Enter the number of students: 2\n",
            "Enter the name of student 1: 12\n",
            "Enter the roll number of student 1: 12411\n",
            "Enter the cgpa of student 1: 7.9\n",
            "Enter the grade of student 1: A\n",
            "\n",
            "Enter the name of student 2: ravess\n",
            "Enter the roll number of student 2: 4353\n",
            "Enter the cgpa of student 2: 5.9\n",
            "Enter the grade of student 2: B\n",
            "\n",
            "Name: 12\n",
            "Roll: 12411\n",
            "CGPA: 7.90\n",
            "Grade: A\n",
            "\n",
            "Name: ravess\n",
            "Roll: 4353\n",
            "CGPA: 5.90\n",
            "Grade: B\n",
            "\n"
          ]
        }
      ]
    }
  ]
}
