/* 140bbc240 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140bbc240(void)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar2 = _DAT_1476d4710;
  FUN_144f2b0e0();
  lVar1 = *(longlong *)(lVar2 + 0x30);
  uVar6 = *(uint *)(lVar2 + 0x20) * 0x10;
  if (uVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                  (ulonglong)(uVar8 >> 4) * 0x110 + lVar1)))
      goto code_r0x00014548aea4;
      uVar8 = uVar8 + 1;
    } while (uVar6 != uVar8);
    uVar8 = uVar6;
  }
code_r0x00014548aea4:
  lVar4 = (ulonglong)(uVar8 >> 4) * 0x110;
  uVar5 = (ulonglong)((uVar8 & 0xf) << 4);
  if (lVar4 + uVar5 != (ulonglong)(*(uint *)(lVar2 + 0x20) & 0xfffffff) * 0x110) {
    lVar4 = lVar4 + 0x10 + uVar5 + lVar1;
    do {
      uStack_58 = uStack_48;
      uStack_50 = uStack_40;
      (**(code **)(**(longlong **)(lVar4 + 8) + 8))(*(longlong **)(lVar4 + 8),&uStack_58);
      uVar3 = uVar6;
      if (uVar8 != uVar6) {
        do {
          while( true ) {
            uVar8 = uVar8 + 1;
            if (uVar6 <= uVar8) break;
            uVar3 = uVar8;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                        (ulonglong)(uVar8 >> 4) * 0x110 + lVar1)))
            goto code_r0x00014548af10;
          }
        } while (uVar8 != uVar6);
        uVar3 = uVar6;
      }
code_r0x00014548af10:
      uVar8 = uVar3;
      uVar5 = (ulonglong)((uVar8 & 0xf) << 4);
      lVar7 = (ulonglong)(uVar8 >> 4) * 0x110 + lVar1;
      lVar4 = uVar5 + 0x10 + lVar7;
    } while (lVar7 + uVar5 !=
             (ulonglong)(*(uint *)(lVar2 + 0x20) & 0xfffffff) * 0x110 + *(longlong *)(lVar2 + 0x30))
    ;
  }
  return;
}

