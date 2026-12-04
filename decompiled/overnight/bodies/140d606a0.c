/* 140d606a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140d606b0(longlong param_1)

{
  longlong *plVar1;
  char *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined4 uStack_2e;
  undefined2 uStack_2a;
  
  FUN_1425d01b0(7);
  iVar8 = Return_1_1451005c0(5);
  if (iVar8 != 0) {
    cVar7 = FUN_1452ed8f0();
    if (cVar7 != '\0') {
      FUN_14359aa90(0x49);
      FUN_14359a680();
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar3 + 0x12a8);
  lVar4 = *plVar1;
  FUN_14249d0f0(2,lVar4,0x95737e9d);
  FUN_1452151f0(param_1,0x49,0);
  FUN_1400c4de0(0);
  FUN_144fc6c00();
  FUN_144ed7e40(3);
  if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  lVar5 = *plVar1;
  lVar9 = FUN_1450cc3e0(0);
  lVar9 = *(longlong *)(lVar9 + 0x28);
  lVar6 = *(longlong *)(lVar9 + 8);
  if ((*(ushort *)(lVar6 + 0x10) & 0x1f80) == 0x980) {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar6 + 0x12) - 1U)) goto code_r0x000140d60803;
    uStack_30 = *(undefined2 *)(lVar9 + 0x16);
    puVar10 = &uStack_34;
    uStack_34 = *(undefined4 *)(lVar9 + 0x12);
    *(undefined1 *)(lVar5 + 0x121a4) = 1;
  }
  else {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar6 + 0x12) - 1U)) goto code_r0x000140d60803;
    puVar10 = &uStack_2e;
    *(undefined1 *)(lVar5 + 0x121a4) = 1;
    uStack_2e = 0xffffffff;
    uStack_2a = 0xffff;
  }
  FUN_144dbce00(lVar5,0,lVar6,puVar10,0x103);
code_r0x000140d60803:
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0);
  FUN_14013aae0();
  FUN_143297300(*(undefined4 *)(param_1 + 0xc));
  FUN_14013a6f0();
  cVar7 = FUN_1452ed8f0();
  if (cVar7 == '\x01' && iVar8 != 0) {
    FUN_14359aa90(0xffffffff);
    FUN_14359a6b0();
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_1400c4de0(1);
  FUN_145003da0();
  FUN_1425d0250();
  if (iRam000000014760e1f4 == -0x6a8c8163) {
    pcVar2 = (char *)(lVar4 + 0x12294);
    *pcVar2 = *pcVar2 + -1;
  }
  return;
}

