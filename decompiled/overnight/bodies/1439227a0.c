/* 1439227a0 | Ghidra decompilation */

undefined8 FUN_1439227a0(longlong param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined1 auStack_c [4];
  
  uVar2 = *(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0;
  cVar1 = FUN_1406261c0(uVar2,auStack_c);
  if ((cVar1 == '\0') || (cVar1 = FUN_14141d770(*(undefined4 *)(uVar2 + 0x9c)), cVar1 == '\0')) {
    return 0;
  }
  FUN_141d8ae00(uVar2);
  return 1;
}

