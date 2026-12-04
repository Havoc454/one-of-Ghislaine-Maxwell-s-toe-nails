/* 14074de90 | Ghidra decompilation */

undefined1 FUN_14074de90(longlong param_1)

{
  undefined1 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x288) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}

