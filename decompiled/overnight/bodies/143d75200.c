/* 143d75200 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_143d44e10(undefined8 param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  
  plVar4 = _DAT_14abbe8c8;
  uVar1 = *(uint *)((longlong)_DAT_14abbe8c8 + 0xc);
  if (uVar1 == 0) {
    uVar7 = 0;
code_r0x000143d44e4d:
    if (uVar7 != uVar1) {
      lVar2 = *_DAT_14abbe8c8;
      lVar3 = _DAT_14abbe8c8[1];
      do {
        uVar5 = FUN_143d44de0(*(undefined4 *)(lVar2 + 0x9c + (ulonglong)((int)lVar3 * uVar7)),
                              param_2);
        if ((char)uVar5 != '\0') {
          return uVar5;
        }
        uVar6 = uVar7 + 1;
        if (uVar7 + 1 < uVar1) {
          uVar6 = uVar1;
        }
        param_2 = (ulonglong)(uVar6 - 1);
        do {
          if (uVar6 - 1 == uVar7) {
            uVar7 = uVar6;
            break;
          }
          uVar7 = uVar7 + 1;
        } while ((~*(uint *)(plVar4[5] + (ulonglong)(uVar7 & 0x1ffff) * 4) & *(uint *)(plVar4 + 6))
                 != 0);
        if (uVar7 == uVar1) {
          return uVar5;
        }
      } while( true );
    }
  }
  else {
    uVar7 = 0;
    do {
      uVar6 = ~*(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar7 & 0x1ffff) * 4) &
              *(uint *)(_DAT_14abbe8c8 + 6);
      param_2 = (ulonglong)uVar6;
      if (uVar6 == 0) goto code_r0x000143d44e4d;
      uVar7 = uVar7 + 1;
    } while (uVar1 != uVar7);
  }
  return 0;
}

