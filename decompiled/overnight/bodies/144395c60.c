/* 144395c60 | Ghidra decompilation */

void FUN_144395c60(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  
  lVar1 = *(longlong *)(param_2 + 2);
  uVar6 = *param_2 * 0x10;
  if (uVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                  (ulonglong)(uVar8 >> 4) * 0x110 + lVar1)))
      goto code_r0x000144395cc4;
      uVar8 = uVar8 + 1;
    } while (uVar6 != uVar8);
    uVar8 = uVar6;
  }
code_r0x000144395cc4:
  lVar9 = (ulonglong)(*param_2 & 0xfffffff) * 0x110;
  uVar4 = (ulonglong)((uVar8 & 0xf) << 4);
  lVar3 = (ulonglong)(uVar8 >> 4) * 0x110;
  if (lVar3 + uVar4 != lVar9) {
    lVar3 = lVar3 + 0x10 + uVar4;
    do {
      lVar3 = *(longlong *)(lVar1 + 8 + lVar3);
      if (lVar3 != 0) {
        lVar5 = *(longlong *)(lVar3 + 0x10);
        if ((ulonglong)*(uint *)(lVar3 + 0xc) != 0) {
          lVar7 = (ulonglong)*(uint *)(lVar3 + 0xc) << 6;
          do {
            FUN_1407b3230(lVar5);
            lVar5 = lVar5 + 0x40;
            lVar7 = lVar7 + -0x40;
          } while (lVar7 != 0);
          lVar5 = *(longlong *)(lVar3 + 0x10);
        }
        *(undefined4 *)(lVar3 + 0xc) = 0;
        if (lVar5 != 0) {
          FreeGameMemory(lVar5);
        }
        FreeGameMemory(lVar3,0x18);
      }
      uVar2 = uVar6;
      if (uVar8 != uVar6) {
        do {
          while( true ) {
            uVar8 = uVar8 + 1;
            if (uVar6 <= uVar8) break;
            uVar2 = uVar8;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                        (ulonglong)(uVar8 >> 4) * 0x110 + lVar1)))
            goto code_r0x000144395d85;
          }
        } while (uVar8 != uVar6);
        uVar2 = uVar6;
      }
code_r0x000144395d85:
      uVar8 = uVar2;
      lVar3 = (ulonglong)(uVar8 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar8 & 0xf) << 4);
    } while (lVar3 != lVar9 + 0x10);
  }
  FUN_140cb9ac0(param_2);
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

