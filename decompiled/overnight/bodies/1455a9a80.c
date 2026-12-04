/* 1455a9a80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1455a9a80(short param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (param_1 == 0x23) {
    if ((_DAT_149f16030 != 0) && (param_2 = param_2 & 0xfffffff, param_2 != 0xfffffff)) {
      uVar3 = (ulonglong)(_DAT_149f16030 - 1U & param_2);
      uVar4 = *(uint *)(_DAT_149f16038 + uVar3 * 8) & 0xfffffff;
      if (uVar4 != 0xfffffff) {
        puVar2 = (uint *)(_DAT_149f16038 + uVar3 * 8);
        do {
          if (param_2 == uVar4) {
            uVar3 = (ulonglong)((longlong)puVar2 - _DAT_149f16038) >> 3;
            while( true ) {
              iVar1 = (int)uVar3;
              if (_DAT_149f16030 == iVar1) {
                return 0;
              }
              if ((~*(uint *)(_DAT_149f16038 + (uVar3 & 0xffffffff) * 8) & 0xfffffff) != 0) break;
              uVar3 = (ulonglong)(iVar1 + 1);
            }
            if (iVar1 == _DAT_149f16030) {
              return 0;
            }
            return *(undefined4 *)(_DAT_149f16038 + 4 + (uVar3 & 0xffffffff) * 8);
          }
          puVar2 = (uint *)(_DAT_149f16038 +
                           (ulonglong)
                           ((uint)(((longlong)puVar2 - _DAT_149f16038) + 8U >> 3) &
                           _DAT_149f16030 - 1U) * 8);
          uVar4 = *puVar2 & 0xfffffff;
        } while (uVar4 != 0xfffffff);
      }
    }
  }
  else if (param_1 == 0x1f) {
    uVar4 = 0xffffffff;
    if ((param_2 & 0xfffffff) != 0xfffffff) {
      uVar4 = param_2 & 0xfffffff;
    }
    if ((_DAT_14764a928 <= uVar4) && (uVar4 - _DAT_14764a928 < _DAT_14764a930)) {
      return 0x7f7fffff;
    }
  }
  return 0;
}

