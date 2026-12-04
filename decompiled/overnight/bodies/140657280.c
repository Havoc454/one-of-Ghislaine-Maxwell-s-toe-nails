/* 140657280 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140657290(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(param_1 + 0x162c) == 0) {
    FUN_14325d2a0(0x15);
    FUN_141063fe0();
  }
  FUN_140369a80(param_1,0x15,1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar2 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  puVar1 = (undefined8 *)(*plVar2 + 0x12a8);
  FUN_140369a50(*puVar1,0x35);
  FUN_14200e960(*(undefined4 *)(param_1 + 0x1624),*(undefined4 *)(param_1 + 0x1628));
  FUN_1451e8c80(param_1 + 0x7b0 + (longlong)iRam000000014a210d14 * 0x100);
  FUN_145215a80();
  if (*(char *)(plVar2[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  FUN_1450cde90(*puVar1);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_1404d5880_1452d22e0(*puVar1,8);
  FUN_145003ee0(param_1 + 0xdb0);
  JumpTo_14522c020_14200d670();
  FUN_1432ae9f0(param_1,0);
  if ((cRam0000000148d59c29 == '\x01') && ((bRam0000000148d7aae0 & 1) != 0)) {
    FUN_1432ae9f0(param_1,1);
  }
  FUN_145003f30(0,1);
  FUN_1451e8c80(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  JumpTo_144fa7ad0_144fa7ab0(*puVar1);
  FUN_1450599f0();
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

