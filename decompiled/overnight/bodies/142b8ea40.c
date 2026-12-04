/* 142b8ea40 | Ghidra decompilation */

void FUN_142b8ea40(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined8 *)(param_2 + 2);
  if ((*param_2 == -0x1de7b676) && ((*(byte *)(param_1 + 0x2b9) & 8) == 0)) {
    lVar2 = FUN_140dcee30(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x230));
    if (lVar2 != 0) {
      uVar3 = FUN_1403bdf80(uVar1);
      *(undefined4 *)(lVar2 + 0x44) = uVar3;
    }
    *(byte *)(param_1 + 699) = *(byte *)(param_1 + 699) | 8;
  }
  return;
}

