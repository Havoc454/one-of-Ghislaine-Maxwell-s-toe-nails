/* 14472e800 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14472e800(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  short *psVar6;
  
  *(char *)(*param_1 + 0xdc) = *(char *)(*param_1 + 0xdc) + -1;
  plVar3 = (longlong *)(param_1[1] + 0x20);
  psVar6 = (short *)(param_1[1] + 0x46);
  lVar4 = 0;
  do {
    uVar1 = *(uint *)(psVar6 + -3);
    if (uVar1 == 0x1ffff) {
      if (*psVar6 != 0) goto code_r0x00014099780e;
    }
    else {
      uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
      if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
         ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) {
        lVar5 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      }
      else {
        lVar5 = 0;
      }
      if ((lVar5 != 0) || (*psVar6 != 0)) {
        if (uVar1 == 0x1ffff) {
code_r0x00014099780e:
          lVar5 = 0;
        }
        else {
          uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
          if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
             ((uVar2 & 0x7fe0000) != (uVar1 & 0xfffe0000))) goto code_r0x00014099780e;
          lVar5 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
        }
        if (lVar5 == param_1[2]) {
                    /* WARNING: Could not recover jumptable at 0x000140997840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 8))
                    (plVar3,lVar4,CONCAT71((int7)((ulonglong)_DAT_14abb6918 >> 8),1),0);
          return;
        }
      }
    }
    lVar4 = lVar4 + 1;
    psVar6 = psVar6 + 0x60;
    if (lVar4 == 0x14) {
      return;
    }
  } while( true );
}

