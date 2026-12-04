/* 140fdaad0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140fdaae0(longlong param_1)

{
  longlong *plVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  longlong lVar5;
  short sVar6;
  char cVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  bool bVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  longlong lStack_50;
  longlong lStack_48;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar5 = *(longlong *)(lVar9 + 0x12a8);
  FUN_14249d0f0(1,lVar5,0x944fa9d9);
  FUN_140369a80(param_1,0x1e,1);
  uVar8 = FUN_1400c4de0(0);
  if ((*(byte *)(param_1 + 0x15e4) & 1) != 0) {
    FUN_145003ee0(param_1 + 0xeb0);
    FUN_145338c40();
    if ((*(byte *)(param_1 + 0x15e4) & 2) != 0) {
      FUN_1417bd7f0(*(undefined4 *)(param_1 + 8));
    }
  }
  plVar1 = (longlong *)(lVar9 + 0x12a8);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_140369a50(*plVar1,0xb2);
  FUN_145003ee0(param_1 + 0x780);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar9 = *plVar1;
  cVar3 = *(char *)(lVar9 + 0x1237c);
  if (cVar3 == '\x01') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar9 = *plVar1;
    }
    FUN_1453fa0a0(lVar9);
  }
  lVar9 = FUN_14011f9c0();
  cVar7 = cRam000000014a9438f4;
  lStack_50 = lVar9;
  if (lVar9 == 0) {
    uVar10 = FUN_14031a7b0();
    lStack_48 = FUN_14031a7f0(0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    lVar11 = *plVar1;
    bVar12 = lStack_48 != 0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
  }
  else {
    uVar10 = FUN_14031a7b0();
    cVar4 = *(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar7 == '\x01') {
      if (cVar4 == '\0') {
        FUN_1455db994();
      }
      lVar11 = *plVar1;
      uVar14 = 1;
      uVar13 = 0;
    }
    else {
      if (cVar4 == '\0') {
        FUN_1455db994();
      }
      lVar11 = *plVar1;
      uVar14 = 0;
      uVar13 = 1;
    }
    uVar15 = 1;
    bVar12 = true;
    lStack_48 = lVar9;
  }
  FUN_1450a5da0(lVar11,bVar12,&lStack_48,uVar10,uVar13,uVar14,uVar15,0);
  FUN_145003f00();
  FUN_144ff48c0();
  FUN_1432b5990(param_1,&lStack_50);
  FUN_144ff4930();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar9 = *plVar1;
  if (*(char *)(lVar9 + 0x1237c) == '\x01') {
    *(undefined1 *)(lVar9 + 0x1237c) = 0;
  }
  if (cVar3 != '\0') {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      lVar9 = *plVar1;
    }
    FUN_1453f9fa0(lVar9);
  }
  if ((lStack_50 != 0) && (cRam000000014a9438f4 == '\0')) {
    FUN_140125ba0(lStack_50,0);
  }
  FUN_145003f30(0,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  sVar6 = sRam0000000149dd6f40;
  lVar9 = *plVar1;
  if (*(short *)(lVar9 + 0x1236e) != sRam0000000149dd6f40) {
    *(short *)(lVar9 + 0x1236e) = sRam0000000149dd6f40;
    *(ulonglong *)(lVar9 + 0x12520) =
         (ulonglong)(*(short *)(lVar9 + 0x123ee) != sVar6) << 0x14 |
         *(ulonglong *)(lVar9 + 0x12520) & 0xffffffffffefffff;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar9 = *plVar1;
  }
  if (*(int *)(lVar9 + 0x12368) != 0xff) {
    *(undefined4 *)(lVar9 + 0x12368) = 0xff;
    *(ulonglong *)(lVar9 + 0x12520) =
         (ulonglong)((uint)(*(int *)(lVar9 + 0x123e8) != 0xff) << 0x19) |
         *(ulonglong *)(lVar9 + 0x12520) & 0xfffffffffdffffff;
  }
  FUN_144f5da20(uVar8);
  FUN_145004160();
  if (iRam000000014760e1f4 == -0x6bb05627) {
    pcVar2 = (char *)(lVar5 + 0x12294);
    *pcVar2 = *pcVar2 + -1;
  }
  return;
}

