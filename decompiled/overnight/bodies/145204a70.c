/* 145204a70 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000145204b1a) */

void FUN_145204a70(undefined8 *param_1)

{
  byte *pbVar1;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar2;
  
  UNRECOVERED_JUMPTABLE = (code *)*param_1;
  lVar2 = (longlong)*(int *)(param_1 + 1) + param_1[2];
  if (UNRECOVERED_JUMPTABLE == FUN_145204ab0) {
    FUN_145204b70();
    FUN_145204b30(lVar2,0);
    if ((*(longlong *)(lVar2 + 0xa10) != 0) && (*(char *)(lVar2 + 0xb2a) < '\0')) {
      pbVar1 = (byte *)(*(longlong *)(lVar2 + 0xa10) + 0x5c4);
      *pbVar1 = *pbVar1 | 4;
    }
    *(undefined4 *)(lVar2 + 0x150) = 0;
    *(undefined8 *)(lVar2 + 0x158) = 0;
    *(undefined4 *)(lVar2 + 0x160) = 0;
    *(undefined1 *)(lVar2 + 0x1f2) = 0;
    return;
  }
  if (UNRECOVERED_JUMPTABLE == FUN_14034bb90) {
    *(byte *)(lVar2 + 0xb2a) = *(byte *)(lVar2 + 0xb2a) & 0x7f;
    *(byte *)(lVar2 + 0xb2b) = *(byte *)(lVar2 + 0xb2b) & 0xfe;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000145204a9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

