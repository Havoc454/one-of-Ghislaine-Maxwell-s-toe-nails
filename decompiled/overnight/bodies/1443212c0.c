/* 1443212c0 | Ghidra decompilation */

void thunk_FUN_144321500(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined2 uStack_120;
  undefined1 uStack_11e;
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined2 uStack_d8;
  undefined1 auStack_d0 [32];
  undefined4 uStack_b0;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  unkbyte10 Stack_48;
  undefined1 auStack_3e [22];
  unkbyte10 Stack_28;
  
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
  lVar1 = *(longlong *)(param_1 + 8);
  if ((*(byte *)(lVar1 + 0x28) & 1) != 0) {
    uVar3 = FUN_144db7a60(*(undefined8 *)(param_1 + 0x10));
    auStack_3e._0_16_ = ZEXT416(0);
    uStack_120 = 0;
    uStack_11e = 1;
    auStack_118 = ZEXT1632((undefined1  [16])auStack_3e._0_16_);
    uStack_d8 = 0;
    auStack_d0 = ZEXT1632((undefined1  [16])auStack_3e._0_16_);
    uStack_b0 = 0;
    Stack_48 = auStack_3e._0_10_;
    auStack_68 = ZEXT1632((undefined1  [16])auStack_3e._0_16_);
    auStack_3e._16_6_ = 0;
    Stack_28 = 0;
    auStack_f8 = auStack_118;
    auStack_a8 = auStack_d0;
    auStack_88 = auStack_d0;
    FUN_144ed0120(&uStack_120,0,uVar3);
    lVar1 = *(longlong *)(lVar1 + 0x18);
    if ((lVar1 != 0) && (cVar2 = JumpTo_144e6e530_14519fae0(lVar1,&uStack_120), cVar2 == '\0')) {
      return;
    }
    *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 4;
    FUN_1443140d0(uVar3,1);
  }
  return;
}

