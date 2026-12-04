/* 140fd2d80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140fd2d90(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong unaff_GS_OFFSET;
  undefined4 in_stack_ffffffffffffff38;
  undefined2 uVar12;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  code *pcStack_88;
  
  uVar12 = (undefined2)((uint)in_stack_ffffffffffffff38 >> 0x10);
  iVar6 = Return_1_1451005c0(0);
  if (iVar6 != 0) {
    cVar5 = FUN_1452ed8f0();
    if (cVar5 != '\0') {
      FUN_14359aa90(0x43);
      FUN_14359a680();
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar2 + 0x12a8);
  lVar3 = *plVar1;
  FUN_14249d0f0(1,lVar3,0x7d7134f2);
  FUN_1452151f0(param_1,0x43,0);
  FUN_1400c4de0(0);
  FUN_144fc6c00();
  FUN_144ed7e40(3);
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  lVar9 = *plVar1;
  lVar8 = FUN_1450cc3e0(0);
  lVar8 = *(longlong *)(lVar8 + 0x28);
  lVar4 = *(longlong *)(lVar8 + 8);
  if ((*(ushort *)(lVar4 + 0x10) & 0x1f80) == 0x980) {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar4 + 0x12) - 1U)) goto code_r0x000140fd2ee2;
    uStack_8c = *(undefined2 *)(lVar8 + 0x16);
    uStack_90 = *(undefined4 *)(lVar8 + 0x12);
    *(undefined1 *)(lVar9 + 0x121a4) = 1;
  }
  else {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar4 + 0x12) - 1U)) goto code_r0x000140fd2ee2;
    *(undefined1 *)(lVar9 + 0x121a4) = 1;
    uStack_90 = 0xffffffff;
    uStack_8c = 0xffff;
  }
  FUN_144dbce00(lVar9,0,lVar4,&uStack_90,CONCAT22(uVar12,0x103));
code_r0x000140fd2ee2:
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0);
  FUN_14013a8c0();
  FUN_1413345c0(*(undefined4 *)(param_1 + 8));
  FUN_144ff4a70(&uStack_90);
  pcStack_88 = FUN_1453830b0;
  uVar7 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x23);
  uVar11 = (ulonglong)*(uint *)(param_1 + 0xc);
  lVar9 = (longlong)iRam000000014a210d14 * 0x548;
  uVar10 = FUN_144eace20();
  FUN_1427c23b0(uVar10);
  uVar10 = FUN_144fcc530();
  FUN_1438a2df0(uVar10);
  FUN_144ff4760(*(undefined8 *)(lVar9 + 0x1497e0068 + uVar11 * 0x18),0,1,uVar7,1,0xffffffff,
                &uStack_90,0);
  uVar10 = FUN_144eace20();
  FUN_1427c23c0(uVar10);
  uVar10 = FUN_144fcc530();
  FUN_1420617c0(uVar10);
  FUN_144ff4760(*(longlong *)(lVar9 + 0x1497e0068 + uVar11 * 0x18) + 0x30,0,1,uVar7,1,0xffffffff,
                &uStack_90,0);
  uVar10 = FUN_144fcc530();
  FUN_1438a2df0(uVar10);
  FUN_144ff4760(*(longlong *)(lVar9 + 0x1497e0068 + uVar11 * 0x18) + 0x60,0,1,uVar7,1,0xffffffff,
                &uStack_90,0);
  uVar10 = FUN_144fcc530();
  FUN_1420617c0(uVar10);
  FUN_144ff4760(*(longlong *)(lVar9 + 0x1497e0068 + uVar11 * 0x18) + 0x90,0,1,uVar7,1,0xffffffff,
                &uStack_90,0);
  uVar10 = FUN_144fcc530();
  FUN_1438a2df0(uVar10);
  FUN_144ff4760(*(longlong *)(lVar9 + 0x1497e0068 + uVar11 * 0x18) + 0xc0,0,1,uVar7,1,0xffffffff,
                &uStack_90,0);
  uVar10 = FUN_144fcc530();
  FUN_1420617c0(uVar10);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_144e55d80(0x3f800000);
  FUN_1401399d0();
  cVar5 = FUN_1452ed8f0();
  if (cVar5 == '\x01' && iVar6 != 0) {
    FUN_14359aa90(0xffffffff);
    FUN_14359a6b0();
  }
  FUN_1400c4de0(1);
  FUN_145003da0();
  FUN_14249d1a0(lVar3,0x7d7134f2);
  return;
}

