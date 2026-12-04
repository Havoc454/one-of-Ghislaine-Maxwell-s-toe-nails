/* 1436c2d80 | Ghidra decompilation */

void FUN_1436c2d80(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *apuStack_68 [2];
  undefined1 auStack_58 [16];
  undefined2 auStack_48 [4];
  undefined1 auStack_40 [16];
  
  uVar1 = *(undefined4 *)((longlong)param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 1);
  auStack_58 = ZEXT816(0);
  apuStack_68[0] = &UNK_14670dcb0;
  auStack_40 = auStack_58;
  FUN_1450bc1b0(auStack_48,*param_1);
  FUN_143ddd1a0(uVar2,uVar1,apuStack_68);
  apuStack_68[0] = &UNK_14670dcb0;
  if (auStack_40._0_8_ != 0) {
    FUN_1452e2b10(auStack_40._0_8_,auStack_48[0]);
  }
  return;
}

