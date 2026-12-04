/* 14523a6d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_14523a6d0(ushort param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 == 2) {
    uVar5 = 0;
    if ((_DAT_149f16030 != 0) && (param_2 = param_2 & 0xfffffff, param_2 != 0xfffffff)) {
      uVar3 = (ulonglong)(_DAT_149f16030 - 1U & param_2);
      uVar4 = *(uint *)(_DAT_149f16038 + uVar3 * 8) & 0xfffffff;
      if (uVar4 != 0xfffffff) {
        do {
          if (param_2 == uVar4) {
            while( true ) {
              iVar1 = (int)uVar3;
              if (_DAT_149f16030 == iVar1) {
                return 0;
              }
              if ((~*(uint *)(_DAT_149f16038 + uVar3 * 8) & 0xfffffff) != 0) break;
              uVar3 = (ulonglong)(iVar1 + 1);
            }
            if (iVar1 == _DAT_149f16030) {
              return 0;
            }
            return *(undefined4 *)(_DAT_149f16038 + 4 + uVar3 * 8);
          }
          uVar3 = (ulonglong)((uint)(uVar3 * 8 + 8 >> 3) & _DAT_149f16030 - 1U);
          uVar4 = *(uint *)(_DAT_149f16038 + uVar3 * 8) & 0xfffffff;
        } while (uVar4 != 0xfffffff);
      }
    }
  }
  else {
    uVar5 = 0x7f7fffff;
    if (1 < param_1 - 5) {
      if (param_1 == 0xb) {
        if ((_DAT_1484208a0 != 0) && (param_2 = param_2 & 0xfffffff, param_2 != 0xfffffff)) {
          uVar3 = (ulonglong)(_DAT_1484208a0 - 1U & param_2);
          uVar4 = *(uint *)(_DAT_1484208a8 + uVar3 * 8) & 0xfffffff;
          if (uVar4 != 0xfffffff) {
            puVar2 = (uint *)(_DAT_1484208a8 + uVar3 * 8);
            do {
              if (param_2 == uVar4) {
                uVar3 = (ulonglong)((longlong)puVar2 - _DAT_1484208a8) >> 3;
                while( true ) {
                  iVar1 = (int)uVar3;
                  if (_DAT_1484208a0 == iVar1) {
                    return 0;
                  }
                  if ((~*(uint *)(_DAT_1484208a8 + (uVar3 & 0xffffffff) * 8) & 0xfffffff) != 0)
                  break;
                  uVar3 = (ulonglong)(iVar1 + 1);
                }
                if (iVar1 == _DAT_1484208a0) {
                  return 0;
                }
                return *(undefined4 *)(_DAT_1484208a8 + 4 + (uVar3 & 0xffffffff) * 8);
              }
              puVar2 = (uint *)(_DAT_1484208a8 +
                               (ulonglong)
                               ((uint)(((longlong)puVar2 - _DAT_1484208a8) + 8U >> 3) &
                               _DAT_1484208a0 - 1U) * 8);
              uVar4 = *puVar2 & 0xfffffff;
            } while (uVar4 != 0xfffffff);
          }
        }
        return 0;
      }
      if (param_1 != 1) {
        return 0;
      }
    }
  }
  return uVar5;
}

