/* 1406b6700 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1406b6710(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  FUN_140369a50(*(undefined8 *)(lVar4 + 0x12a8),0x36);
  FUN_140369a80(param_1,0x1b,*(int *)(param_1 + 0x49e8) == 0);
  FUN_145003ee0(param_1 + 0x7b0);
  FUN_1406b6cd0();
  FUN_145215a80();
  if (*(char *)(param_1 + 0x4a0a) == '\x01') {
    FUN_1406b6c70();
  }
  plVar1 = (longlong *)(lVar4 + 0x12a8);
  if ((*(longlong *)(_DAT_148fdc570 + 0x248) == 0) || (*(int *)(_DAT_148fdc570 + 8) == 0)) {
    FUN_140fe48b0(param_1);
    lVar4 = JumpTo_145339b50_140fe4890();
    lVar3 = JumpTo_1450d3fb0_140fe48a0();
    if (lVar4 != 0 && lVar3 != 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar4 = *(longlong *)(lVar4 + 8);
      if ((ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8) {
        lVar2 = *plVar1;
        *(undefined1 *)(lVar2 + 0x121a4) = 1;
        uStack_28 = 0xffffffff;
        uStack_24 = 0xffff;
        FUN_144dbce00(lVar2,0,lVar4,&uStack_28,0x103);
      }
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      lVar4 = *(longlong *)(lVar3 + 8);
      if ((ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8) {
        lVar3 = *plVar1;
        *(undefined1 *)(lVar3 + 0x121a4) = 1;
        uStack_28 = 0xffffffff;
        uStack_24 = 0xffff;
        FUN_144dbce00(lVar3,0,lVar4,&uStack_28,0x103);
      }
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar3 = JumpTo_145339b60_144e6b150();
  lVar4 = *(longlong *)(lVar3 + 8);
  if ((ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8) {
    uStack_24 = *(undefined2 *)(lVar3 + 0x1c);
    lVar2 = *plVar1;
    uStack_28 = *(undefined4 *)(lVar3 + 0x18);
    *(undefined1 *)(lVar2 + 0x121a4) = 1;
    FUN_144dbce00(lVar2,0,lVar4,&uStack_28,0x103);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = *(longlong *)(lRam0000000148d7a998 + 8);
  if ((ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8) {
    lVar3 = *plVar1;
    *(undefined1 *)(lVar3 + 0x121a4) = 1;
    uStack_28 = 0xffffffff;
    uStack_24 = 0xffff;
    FUN_144dbce00(lVar3,0,lVar4,&uStack_28,0x103);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = *(longlong *)(lRam0000000149188b48 + 8);
  if ((ushort)(*(short *)(lVar4 + 0x12) - 1U) < _DAT_14a943ab8) {
    lVar3 = *plVar1;
    *(undefined1 *)(lVar3 + 0x121a4) = 1;
    uStack_28 = 0xffffffff;
    uStack_24 = 0xffff;
    FUN_144dbce00(lVar3,0,lVar4,&uStack_28,0x103);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar4 = *plVar1;
  lVar3 = *(longlong *)(lRam0000000148d59bd8 + 0x28);
  lVar2 = *(longlong *)(lVar3 + 8);
  if ((*(ushort *)(lVar2 + 0x10) & 0x1f80) == 0x980) {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar2 + 0x12) - 1U)) goto code_r0x0001406b696f;
    uStack_24 = *(undefined2 *)(lVar3 + 0x16);
    uStack_28 = *(undefined4 *)(lVar3 + 0x12);
    *(undefined1 *)(lVar4 + 0x121a4) = 1;
  }
  else {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar2 + 0x12) - 1U)) goto code_r0x0001406b696f;
    *(undefined1 *)(lVar4 + 0x121a4) = 1;
    uStack_28 = 0xffffffff;
    uStack_24 = 0xffff;
  }
  FUN_144dbce00(lVar4,0,lVar2,&uStack_28,0x103);
code_r0x0001406b696f:
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1450cde90(*plVar1);
  FUN_1406b6db0(_DAT_148fdc570);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*plVar1,7);
  if ((*(longlong *)(_DAT_148fdc570 + 0x248) == 0) || (*(int *)(_DAT_148fdc570 + 8) == 0)) {
    FUN_145003ee0(param_1 + 0x7b0);
    FUN_143294c50();
  }
  JumpTo_1406b6bd0_1406b6bc0(_DAT_148fdc570);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*plVar1);
  FUN_1401405f0();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined1 *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x972) = 0;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *(undefined4 *)
   ((ulonglong)*(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1294) * 4 + 0x149c3b750) =
       0xffffffff;
  return;
}

