/* 1404adb60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1404adb70(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong unaff_GS_OFFSET;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  FUN_140369a80(param_1,0xf,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar1 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  FUN_145003ee0(param_1 + 0x780 + (ulonglong)*(byte *)(*plVar1 + 0x1294) * 0x730);
  if (*(char *)(plVar1[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  plVar1 = (longlong *)(*plVar2 + 0x12a8);
  FUN_140369a50(*plVar1,0x87);
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  lVar3 = *plVar1;
  lVar5 = FUN_1450ccad0();
  lVar5 = *(longlong *)(lVar5 + 0x28);
  lVar4 = *(longlong *)(lVar5 + 8);
  if ((*(ushort *)(lVar4 + 0x10) & 0x1f80) == 0x980) {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar4 + 0x12) - 1U)) goto code_r0x0001404adc7f;
    uStack_1c = *(undefined2 *)(lVar5 + 0x16);
    uStack_20 = *(undefined4 *)(lVar5 + 0x12);
    *(undefined1 *)(lVar3 + 0x121a4) = 1;
  }
  else {
    if (_DAT_14a943ab8 <= (ushort)(*(short *)(lVar4 + 0x12) - 1U)) goto code_r0x0001404adc7f;
    *(undefined1 *)(lVar3 + 0x121a4) = 1;
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffff;
  }
  FUN_144dbce00(lVar3,0,lVar4,&uStack_20,0x103);
code_r0x0001404adc7f:
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar5 = ReadGlobalU64_147665bc0_144e6b070();
  lVar3 = *(longlong *)(lVar5 + 8);
  if ((ushort)(*(short *)(lVar3 + 0x12) - 1U) < _DAT_14a943ab8) {
    uStack_1c = *(undefined2 *)(lVar5 + 0x1c);
    lVar4 = *plVar1;
    uStack_20 = *(undefined4 *)(lVar5 + 0x18);
    *(undefined1 *)(lVar4 + 0x121a4) = 1;
    FUN_144dbce00(lVar4,0,lVar3,&uStack_20,0x103);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404ade10(*plVar1,0,0,0);
  if (cRam0000000149fd62ed == '\0') {
    FUN_1404e1710(0,0);
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  FUN_1404addf0(*plVar1);
  FUN_145338c40();
  FUN_1417bd7f0(*(undefined4 *)(param_1 + 8));
  FUN_145003ee0(0);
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

