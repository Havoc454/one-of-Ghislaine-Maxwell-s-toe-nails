/* 1403bdc60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1403c66a0(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  int iStack_24;
  
  lVar4 = *(longlong *)(param_2 + 8);
  auVar2 = vmaxss_avx(ZEXT416((uint)(ABS(*(float *)(param_2 + 0x1c)) *
                                    (*(float *)(lVar4 + 0x4c) - *(float *)(param_2 + 0x18)))),
                      ZEXT816(0));
  auVar2 = vminss_avx(auVar2,ZEXT416(uRam000000014a4a0148));
  cVar3 = FUN_1403c67d0(lVar4,0x19ed5df2);
  iVar7 = (int)(longlong)(auVar2._0_4_ * 1000.0);
  if (cVar3 == '\0') {
    FUN_1403c60d0(&iStack_24,lVar4,0xc2980742);
    if (iStack_24 == 0) {
      *(byte *)(param_1 + 0xb97) = *(byte *)(param_1 + 0xb97) | 4;
      *(int *)(param_1 + 0x95c) = iVar7 + _DAT_14abbef40;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xacc);
      uVar6 = (ulonglong)uVar1;
      if (uVar1 == *(uint *)(param_1 + 0xac8)) {
        Import_memmove_145f40570
                  (param_1 + 0xad0,param_1 + 0xad8,(param_1 + 0xad0 + uVar6 * 8) - (param_1 + 0xad8)
                  );
        uVar6 = (ulonglong)(uVar1 - 1);
        *(uint *)(param_1 + 0xacc) = uVar1 - 1;
      }
      lVar4 = uVar6 * 8;
      if ((int)uVar6 != 0) {
        lVar5 = 0;
        do {
          if (*(int *)(param_1 + 0xad0 + lVar5) == iStack_24) {
            return;
          }
          lVar5 = lVar5 + 8;
        } while (lVar4 != lVar5);
      }
      iVar7 = iVar7 + _DAT_14abbef40;
      *(int *)(param_1 + 0xacc) = (int)uVar6 + 1;
      *(int *)(param_1 + 0xad0 + lVar4) = iStack_24;
      *(int *)(param_1 + 0xad4 + lVar4) = iVar7;
    }
  }
  else {
    *(byte *)(param_1 + 0xb97) = *(byte *)(param_1 + 0xb97) | 8;
    *(int *)(param_1 + 0x960) = iVar7 + _DAT_14abbef40;
  }
  return;
}

