/* 14395ba90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_143966aa0(void)

{
  byte *pbVar1;
  undefined8 uVar2;
  longlong *plVar3;
  int iVar4;
  longlong unaff_GS_OFFSET;
  
  LOCK();
  iVar4 = uRam00000001490958b4 + 1;
  UNLOCK();
  uVar2 = *(undefined8 *)((ulonglong)uRam00000001490958b4 * 8 + 0x1490908b0);
  uRam00000001490958b4 = iVar4;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar3 = *(longlong **)(unaff_GS_OFFSET + 0x58);
  pbVar1 = (byte *)(*plVar3 + 0x1414);
  *pbVar1 = *pbVar1 & 0xfd;
  FUN_14395d660(uVar2);
  if (*(char *)(plVar3[__tls_index] + 8) == '\0') {
    FUN_1455db994();
  }
  pbVar1 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1414);
  *pbVar1 = *pbVar1 | 2;
  return;
}

