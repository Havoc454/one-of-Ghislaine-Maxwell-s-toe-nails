/* 140d85520 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140d85530(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_88 [8];
  code *pcStack_80;
  
  FUN_1425d01b0(6);
  iVar5 = Return_1_1451005c0(1);
  if (iVar5 != 0) {
    cVar4 = FUN_1452ed8f0();
    if (cVar4 != '\0') {
      FUN_14359aa90(0x44);
      FUN_14359a680();
    }
  }
  FUN_1452151f0(param_1,0x44,0);
  FUN_1400c4de0(0);
  FUN_144fc6c00();
  FUN_144ed7e40(3);
  FUN_14013a8c0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar1 = (undefined8 *)(*plVar3 + 0x12a8);
  JumpTo_1404d5880_1452d22e0(*puVar1,0);
  FUN_144ff4a70(auStack_88);
  pcStack_80 = FUN_141fab580;
  uVar6 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x23);
  lVar8 = (longlong)iRam000000014a210d14;
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar7 = FUN_144eace20();
  FUN_1427c23b0(uVar7);
  FUN_144ff4760(*(longlong *)(lVar8 * 0x548 + 0x1497e0068 + (ulonglong)uVar2 * 0x18) + 0x120,0,1,
                uVar6,1,0xffffffff,auStack_88,0);
  uVar7 = FUN_144eace20();
  FUN_1427c23c0(uVar7);
  if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*puVar1);
  FUN_144e55d80(0x3f800000);
  FUN_1401399d0();
  cVar4 = FUN_1452ed8f0();
  if (cVar4 == '\x01' && iVar5 != 0) {
    FUN_14359aa90(0xffffffff);
    FUN_14359a6b0();
  }
  FUN_1400c4de0(1);
  FUN_145003da0();
  FUN_1425d0250();
  return;
}

