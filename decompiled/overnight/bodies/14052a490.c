/* 14052a490 | Ghidra decompilation */

ulonglong thunk_FUN_14052a540(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
  cVar1 = FUN_144e70fe0(uVar2);
  if (cVar1 == '\0') {
    uVar2 = JumpTo_144e23950_144e23940(uVar2);
    uVar3 = FUN_145125400(param_1,uVar2);
    uVar3 = uVar3 ^ 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

