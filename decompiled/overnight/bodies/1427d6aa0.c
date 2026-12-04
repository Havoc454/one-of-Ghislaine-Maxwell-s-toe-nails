/* 1427d6aa0 | Ghidra decompilation */

void FUN_1427d6aa0(longlong *param_1)

{
  undefined4 uVar1;
  undefined8 unaff_RSI;
  longlong lStack_38;
  undefined *puStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined6 uStack_18;
  undefined2 uStack_12;
  undefined6 uStack_10;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined6 uStack_6;
  
  uStack_8 = (undefined2)unaff_RSI;
  uStack_6 = (undefined6)((ulonglong)unaff_RSI >> 0x10);
  if (*(int *)(*param_1 + 0x20) != 0) {
    puStack_30 = &UNK_1427d6a70;
    lStack_38 = FUN_1410fbf80(*(int *)(*param_1 + 0x20),1);
    if (lStack_38 != 0) {
      puStack_30 = &UNK_1427d6a7d;
      uVar1 = JumpTo_145268620_145268610();
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_12 = 0;
      uStack_10 = 0;
      uStack_a = 1;
      uStack_8 = 0;
      puStack_30 = (undefined *)0x0;
      uStack_28 = 0;
      FUN_143dcc940(uVar1,&lStack_38);
      return;
    }
  }
  return;
}

