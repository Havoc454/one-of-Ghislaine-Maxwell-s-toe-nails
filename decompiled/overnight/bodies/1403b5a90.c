/* 1403b5a90 | Ghidra decompilation */

void FUN_1403b5a90(longlong param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  uVar2 = 0;
  uVar1 = 0;
  if (*param_2 != 0x5f9dc969) {
    if (*param_2 == -0x49cefea6) {
      uVar3 = 1;
      goto LAB_1403b5aaf;
    }
    uVar1 = 2;
  }
  uVar2 = uVar1;
  uVar3 = 0;
LAB_1403b5aaf:
  *(undefined4 *)(param_1 + 0x314) = uVar2;
  *(undefined1 *)(param_1 + 0x33d) = uVar3;
  *(undefined1 *)(param_1 + 0x33c) = 1;
  return;
}

