/* 140e50c80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140e50c90(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  undefined1 auVar9 [64];
  undefined1 auStack_a8 [8];
  code *pcStack_a0;
  undefined4 uStack_68;
  undefined1 uStack_5c;
  
  iVar6 = Return_1_1451005c0(7);
  if (iVar6 != 0) {
    cVar5 = FUN_1452ed8f0();
    if (cVar5 != '\0') {
      FUN_14359aa90(0x4b);
      FUN_14359a680();
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar1 = (undefined8 *)(*plVar3 + 0x12a8);
  uVar4 = *puVar1;
  FUN_14249d0f0(1,uVar4,0xd45947ab);
  FUN_1452151f0(param_1,0x4b,0);
  FUN_1400c4de0(0);
  FUN_144fc6c00();
  FUN_144ed7e40(3);
  if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*puVar1,0);
  FUN_14355cf60();
  FUN_144ff4a70(auStack_a8);
  pcStack_a0 = FUN_145383100;
  uStack_5c = 1;
  uStack_68 = 0x400;
  uVar7 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x23);
  lVar8 = (longlong)iRam000000014a210d14;
  uVar2 = *(uint *)(param_1 + 0xc);
  FUN_144ff4760(*(longlong *)(lVar8 * 0x548 + 0x1497e0068 + (ulonglong)uVar2 * 0x18) + 0x3f0,0,1,
                uVar7,1,0xffffffff,auStack_a8,0);
  auVar9 = ZEXT464(0x3f800000);
  FUN_144e55d80(auVar9._0_8_);
  FUN_1401399d0();
  FUN_14013aae0();
  uStack_68 = 0;
  FUN_144ff4760(*(longlong *)(lVar8 * 0x548 + 0x1497e0068 + (ulonglong)uVar2 * 0x18) + 0x3f0,3,1,
                uVar7,1,0xffffffff,auStack_a8,0);
  FUN_144e55d80(auVar9._0_8_);
  FUN_14013a6f0();
  cVar5 = FUN_1452ed8f0();
  if (cVar5 == '\x01' && iVar6 != 0) {
    FUN_14359aa90(0xffffffff);
    FUN_14359a6b0();
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*puVar1);
  FUN_1400c4de0(1);
  FUN_145003da0();
  FUN_14249d1a0(uVar4,0xd45947ab);
  return;
}

