/* 142472550 | Ghidra decompilation */

void thunk_FUN_142472ff0(void)

{
  longlong lVar1;
  
  if (lRam00000001475df298 == -1) {
    return;
  }
  FUN_1401f6330(0,0xff,0,0,0,1,0,0,0,0xffffffffffffffff);
  lVar1 = lRam00000001475df298;
  WaitForSingleObject(lRam00000001475df298,0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x000145b3279b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle(lVar1);
  return;
}

