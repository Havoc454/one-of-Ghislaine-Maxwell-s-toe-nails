/* 140f08d20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140f08d30(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  code *pcStack_90;
  code *pcStack_88;
  undefined2 uStack_57;
  
  FUN_1425d01b0(5);
  iVar5 = Return_1_1451005c0(2);
  if (iVar5 != 0) {
    cVar4 = FUN_1452ed8f0();
    if (cVar4 != '\0') {
      FUN_14359aa90(0x4c);
      FUN_14359a680();
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar1 = (undefined8 *)(*plVar2 + 0x12a8);
  uVar3 = *puVar1;
  FUN_14249d0f0(1,uVar3,0x7ed12bea);
  FUN_1452151f0(param_1,0x4c,0);
  FUN_1400c4de0(0);
  FUN_144fc6c00();
  FUN_144ed7e40(3);
  FUN_14355d170();
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*puVar1,0);
  FUN_144ff4a70(&pcStack_90);
  pcStack_88 = FUN_145383100;
  uVar6 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x23);
  lVar7 = (longlong)iRam000000014a210d14 * 0x548;
  uVar8 = (ulonglong)*(uint *)(param_1 + 0xc);
  uStack_57 = 1;
  FUN_144ff4760(*(longlong *)(lVar7 + 0x1497e0068 + uVar8 * 0x18) + 0x4e0,0,1,uVar6,1,0xffffffff,
                &pcStack_90,0);
  FUN_144e55d80(0x3f800000);
  FUN_14013aae0();
  FUN_14202ce20();
  pcStack_90 = FUN_1455bc9f0;
  FUN_144ff4760(*(longlong *)(lVar7 + 0x1497e0068 + uVar8 * 0x18) + 0x4e0,3,1,uVar6,1,0xffffffff,
                &pcStack_90,0x20);
  uStack_57 = 0x100;
  FUN_144ff4760(*(longlong *)(lVar7 + 0x1497e0068 + uVar8 * 0x18) + 0x510,3,1,uVar6,1,0xffffffff,
                &pcStack_90,0x20);
  FUN_144ff4760(*(longlong *)(lVar7 + 0x1497e0068 + uVar8 * 0x18) + 0x540,3,1,uVar6,1,0xffffffff,
                &pcStack_90,0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*puVar1);
  FUN_144e55d80(0x3f800000);
  FUN_14202d160();
  FUN_14013a6f0();
  FUN_1400c4de0(1);
  FUN_145003da0();
  FUN_1425d0250();
  FUN_14249d1a0(uVar3,0x7ed12bea);
  return;
}

