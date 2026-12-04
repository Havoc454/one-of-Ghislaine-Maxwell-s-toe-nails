/* 14472aed0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14472aed0(longlong *param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  short *psVar8;
  
  lVar4 = *param_1;
  pcVar1 = (char *)(lVar4 + 0xdc);
  *pcVar1 = *pcVar1 + -1;
  plVar5 = (longlong *)(param_1[1] + 0x20);
  psVar8 = (short *)(param_1[1] + 0x46);
  lVar6 = 0;
  do {
    uVar2 = *(uint *)(psVar8 + -3);
    if (uVar2 == 0x1ffff) {
      if (*psVar8 != 0) goto code_r0x00014099780e;
    }
    else {
      uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
      if (((~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
         ((uVar3 & 0x7fe0000) == (uVar2 & 0xfffe0000))) {
        lVar7 = (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
      }
      else {
        lVar7 = 0;
      }
      if ((lVar7 != 0) || (*psVar8 != 0)) {
        if (uVar2 == 0x1ffff) {
code_r0x00014099780e:
          lVar7 = 0;
        }
        else {
          uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
          if (((~uVar3 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
             ((uVar3 & 0x7fe0000) != (uVar2 & 0xfffe0000))) goto code_r0x00014099780e;
          lVar7 = (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
        }
        if (lVar7 == *(longlong *)(lVar4 + 0x10)) {
                    /* WARNING: Could not recover jumptable at 0x000140997840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar5 + 8))
                    (plVar5,lVar6,CONCAT71((int7)((ulonglong)_DAT_14abb6918 >> 8),1),0);
          return;
        }
      }
    }
    lVar6 = lVar6 + 1;
    psVar8 = psVar8 + 0x60;
    if (lVar6 == 0x14) {
      return;
    }
  } while( true );
}

