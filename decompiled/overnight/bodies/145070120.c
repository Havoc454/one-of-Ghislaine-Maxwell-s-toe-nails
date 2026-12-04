/* 145070120 | Ghidra decompilation */

undefined4 FUN_145070120(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = 1;
  if (*(char *)(param_1 + 0x30) == '\x03') {
    lVar2 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c));
    if ((lVar2 == 0) || (*(longlong *)(lVar2 + 0x80) == 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
  }
  return uVar1;
}

