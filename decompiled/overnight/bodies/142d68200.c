/* 142d68200 | Ghidra decompilation */

void FUN_142d68200(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 auStack_238 [66];
  
  lVar2 = *param_1;
  auStack_238[0] = 0x10;
  FUN_1403024b0();
  iVar1 = *(int *)(lVar2 + 0x9350);
  if (0 < (longlong)iVar1) {
    lVar3 = lVar2 + 0x350;
    lVar4 = 0;
    do {
      if ((*(int *)(lVar2 + 0x334) + (int)lVar4 & 3U) == 0) {
        FUN_1451c63c0(*(undefined8 *)(lVar2 + 0x340),auStack_238,lVar3,0);
      }
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x120;
    } while (iVar1 != lVar4);
  }
  return;
}

