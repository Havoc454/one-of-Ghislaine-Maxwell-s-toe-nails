/* 142e212b0 | Ghidra decompilation */

void FUN_142e212b0(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  
  uVar1 = param_1[1];
  lVar3 = FUN_141226e30(*param_1);
  if (lVar3 != 0) {
    *(int *)(lVar3 + 0x5d0) = *(int *)(lVar3 + 0x5d0) + -1;
    FUN_1408ac990(lVar3);
    cVar2 = FUN_142e21430(lVar3,uVar1);
    if (cVar2 != '\0') {
      uRam0000000000000008 = 0xffffffff;
      uRam000000000000000c = 1;
    }
  }
  return;
}

