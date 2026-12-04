/* 142e92400 | Ghidra decompilation */

void FUN_142e92400(longlong *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined2 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  
  lVar4 = *param_1;
  uVar1 = *(undefined8 *)(param_1[1] + 0x40);
  uVar2 = *(undefined8 *)(param_1[1] + 0x48);
  cVar3 = FUN_144ef4040(uVar2);
  if (cVar3 == '\0') {
    cVar3 = FUN_144ef4040(lVar4);
    if (cVar3 == '\0') {
      uStack_b0 = 0xffffffff00000000;
      uStack_98 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0x3f80000000000000;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0x3f80000000000000;
      uStack_4f = 0;
      uStack_a4 = 0xffffffff;
      uStack_38 = 0xbf800000;
      uStack_34 = 0;
      uStack_32 = 0;
      uStack_b8 = uVar2;
      uStack_a8 = FUN_14108d2a0(uVar1);
      uStack_50 = 1;
      uStack_58 = 0x79c846e1000001c2;
      uStack_33 = 1;
      uStack_48 = 0;
      uStack_40 = 0x3e80000000000000;
      cVar3 = JumpTo_140adf140_140adf130(lVar4,&uStack_b8,0);
      if (cVar3 != '\0') {
        lVar4 = FUN_144e63d10(*(undefined4 *)(lVar4 + 0x9c));
        *(byte *)(lVar4 + 0x238) = *(byte *)(lVar4 + 0x238) | 0x80;
      }
    }
  }
  return;
}

