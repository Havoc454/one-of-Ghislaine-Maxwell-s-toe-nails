/* 1404dec10 | Ghidra decompilation */

undefined8 thunk_FUN_1404dec20(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = FUN_144e59150(*(undefined4 *)(param_1 + 0x9c));
  cVar1 = FUN_1404dec70(param_1);
  if (cVar1 == '\0') {
    iVar2 = FUN_1409e34c0(param_1);
  }
  else {
    if (*(short *)(param_1 + 0xc2) == 3) {
      return 2;
    }
    iVar2 = *(int *)(lVar3 + 0x68);
  }
  if (iVar2 == 0) {
    return 2;
  }
  return 3;
}

