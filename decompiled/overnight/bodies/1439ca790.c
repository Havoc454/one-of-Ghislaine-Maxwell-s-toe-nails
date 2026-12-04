/* 1439ca790 | Ghidra decompilation */

void thunk_FUN_1439cca30(void)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_1439ccaf0(1);
  FUN_144055950(0x14ab42e70);
  uRam000000014ab42e64 = 0;
  if (lRam000000014ab42e68 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab42e60 = 0;
  lRam000000014ab42e68 = 0;
  if (lRam000000014ab42e20 != 0) {
    uVar3 = lRam000000014ab42e30 - lRam000000014ab42e20;
    lVar2 = lRam000000014ab42e20;
    if (0xfff < uVar3) {
      lVar2 = *(longlong *)(lRam000000014ab42e20 + -8);
      if (0x1f < (ulonglong)((lRam000000014ab42e20 + -8) - lVar2)) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar3 = uVar3 + 0x27;
    }
    FreeGameMemory(lVar2,uVar3);
    lRam000000014ab42e30 = 0;
    lRam000000014ab42e20 = 0;
    uRam000000014ab42e28 = 0;
  }
  FUN_141534710(uRam000000014ab42e00);
                    /* WARNING: Could not recover jumptable at 0x000141534710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle(uRam000000014ab42df0);
  return;
}

