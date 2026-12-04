/* 14349e9a0 | Ghidra decompilation */

void FUN_14349e9a0(longlong param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar3 = FUN_1450bd950(*(undefined4 *)(lVar1 + 0x9c));
  lVar3 = *(longlong *)(lVar3 + 0x2148);
  if (lVar3 != 0) {
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_37 = 0;
    uStack_34 = 0xffffffff;
    uStack_28 = 0xffffffff00000000;
    uStack_30 = 0;
    FUN_140e16cb0(&uStack_40,lVar1);
    uVar2 = FUN_140e175c0(lVar1);
    uStack_30._0_7_ = CONCAT16(uVar2,(undefined6)uStack_30);
    uStack_28._0_3_ = (uint3)(ushort)uStack_28;
    FUN_140e16be0(lVar3 + 0x30820,&uStack_40);
  }
  return;
}

