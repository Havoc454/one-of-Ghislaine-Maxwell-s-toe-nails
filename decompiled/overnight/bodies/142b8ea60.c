/* 142b8ea60 | Ghidra decompilation */

void FUN_142b8ea60(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  lVar4 = FUN_140dcee30(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x230));
  if (lVar4 != 0) {
    uVar2 = FUN_1431a6fd0(uVar1);
    uVar3 = FUN_1431a6f60(uVar1);
    *(undefined4 *)(lVar4 + 0x48) = uVar3;
    *(undefined1 *)(lVar4 + 0x4c) = uVar2;
    *(byte *)(param_1 + 699) = *(byte *)(param_1 + 699) | 4;
  }
  return;
}

