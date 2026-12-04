/* 140f23ea0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140f23eb0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  short sVar5;
  char cVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  FUN_140369a80(param_1,0x2d,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar2 + 0x12a8);
  FUN_140369a50(*plVar1,0xc);
  uVar7 = FUN_144ebe510();
  FUN_144ed7e80(4);
  FUN_145003f00();
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,0x3a);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  uVar3 = *(undefined8 *)(*plVar2 + 0x1200);
  FUN_1455db840();
  FUN_145215dc0();
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  cVar6 = DAT_149c3d7e4;
  lVar8 = *plVar1;
  if (*(char *)(lVar8 + 0x1236c) != DAT_149c3d7e4) {
    *(char *)(lVar8 + 0x1236c) = DAT_149c3d7e4;
    *(ulonglong *)(lVar8 + 0x12520) =
         (ulonglong)(*(char *)(lVar8 + 0x123ec) != cVar6) << 0x13 |
         *(ulonglong *)(lVar8 + 0x12520) & 0xfffffffffff7ffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar8 = *plVar1;
  }
  sVar5 = sRam0000000148527c00;
  if (*(short *)(lVar8 + 0x1236e) != sRam0000000148527c00) {
    *(short *)(lVar8 + 0x1236e) = sRam0000000148527c00;
    *(ulonglong *)(lVar8 + 0x12520) =
         (ulonglong)(*(short *)(lVar8 + 0x123ee) != sVar5) << 0x14 |
         *(ulonglong *)(lVar8 + 0x12520) & 0xffffffffffefffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar8 = *plVar1;
  }
  if (*(short *)(lVar8 + 0x12378) != _DAT_149c3d7e8) {
    *(short *)(lVar8 + 0x12378) = _DAT_149c3d7e8;
    *(byte *)(lVar8 + 0x12522) = *(byte *)(lVar8 + 0x12522) | 0x20;
  }
  if (*(char *)(param_1 + 0x34c8) != '\0' || *(char *)(param_1 + 0x34b8) != '\0') {
    FUN_140c21050();
    FUN_14200e200();
    FUN_141064200(0);
    FUN_144ff48c0();
    FUN_14200e2e0(param_1);
    FUN_14122e200(param_1);
    FUN_144ff4930();
    FUN_14200e5f0();
    FUN_14329a300(param_1);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_14329a8b0(param_1);
  FUN_144ed7e80(uVar7);
  FUN_144e72110(uVar3);
  FUN_145005a60();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar8 = *plVar1;
  lVar9 = FUN_1453cb960();
  lVar4 = *(longlong *)(lVar9 + 8);
  if ((*(ushort *)(lVar4 + 0x10) & 0x1f80) == 0x980) {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar4 + 0x12) - 1U)) goto code_r0x000140f241b0;
    puVar10 = &uStack_34;
    uStack_30 = (undefined *)CONCAT62(uStack_30._2_6_,*(undefined2 *)(lVar9 + 0x16));
    uStack_34 = *(undefined4 *)(lVar9 + 0x12);
    *(undefined1 *)(lVar8 + 0x121a4) = 1;
  }
  else {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar4 + 0x12) - 1U)) goto code_r0x000140f241b0;
    puVar10 = (undefined4 *)((longlong)&uStack_30 + 2);
    *(undefined1 *)(lVar8 + 0x121a4) = 1;
    uStack_30 = (undefined *)CONCAT26(0xffff,CONCAT42(0xffffffff,(undefined2)uStack_30));
  }
  FUN_144dbce00(lVar8,0,lVar4,puVar10,0x103);
code_r0x000140f241b0:
  FUN_145003ee0(0);
  uStack_30 = &UNK_145004169;
  FUN_1401405f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    uStack_30 = &UNK_1450041ab;
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x972) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    uStack_30 = &UNK_1450041fb;
    FUN_1455db994();
  }
  *(undefined4 *)
   ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 4 + 0x149c3b750) =
       0xffffffff;
  return;
}

