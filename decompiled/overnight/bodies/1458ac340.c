/* 1458ac340 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_1458ac340(undefined8 param_1,undefined1 (*param_2) [16])

{
  longlong lVar1;
  undefined1 (*in_RAX) [16];
  longlong lVar2;
  GameString16 *value;
  longlong unaff_GS_OFFSET;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  lVar1 = *(longlong *)(lVar2 + 0x1448);
  if (lVar1 == 0) {
    param_2[1][8] = 0;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar1 = *(longlong *)(lVar2 + 0x1448);
  }
  if (lVar1 == 0) {
    param_2[1][9] = 0;
  }
  *(undefined8 *)(param_2[1] + 0xc) = 0;
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined4 *)param_2[3] = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2[3] + 8),(char *)0x0,0);
  param_2[1][8] = 0;
  value = *(GameString16 **)param_2[1];
  if ((ulonglong)*(uint *)(*param_2 + 0xc) != 0) {
    lVar2 = (ulonglong)*(uint *)(*param_2 + 0xc) << 5;
    do {
      ReleaseGameString(value);
      value = value + 2;
      lVar2 = lVar2 + -0x20;
    } while (lVar2 != 0);
    value = *(GameString16 **)param_2[1];
  }
  *(undefined4 *)(*param_2 + 0xc) = 0;
  if (value != (GameString16 *)0x0) {
    FreeGameMemory(value);
  }
  *(undefined8 *)param_2[1] = 0;
  *(undefined4 *)(*param_2 + 8) = 0;
  return param_2;
}

