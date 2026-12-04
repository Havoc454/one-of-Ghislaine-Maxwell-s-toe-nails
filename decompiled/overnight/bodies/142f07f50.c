/* 142f07f50 | Ghidra decompilation */

void FUN_142f07f50(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = *(longlong *)(param_2 + 2);
  uVar4 = *param_2 * 0x10;
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar5 & 0xf) +
                                  (ulonglong)(uVar5 >> 4) * 0x110 + lVar6)))
      goto code_r0x000142f00afa;
      uVar5 = uVar5 + 1;
    } while (uVar4 != uVar5);
    uVar5 = uVar4;
  }
code_r0x000142f00afa:
  lVar7 = (ulonglong)(*param_2 & 0xfffffff) * 0x110;
  uVar3 = (ulonglong)((uVar5 & 0xf) << 4);
  lVar2 = (ulonglong)(uVar5 >> 4) * 0x110;
  if (lVar2 + uVar3 != lVar7) {
    lVar2 = lVar2 + 0x10 + uVar3;
    do {
      lVar2 = *(longlong *)(lVar6 + 8 + lVar2);
      if (lVar2 != 0) {
        FUN_142f00ab0(lVar2);
        FreeGameMemory(lVar2,0x70);
      }
      uVar1 = uVar4;
      if (uVar5 != uVar4) {
        do {
          while( true ) {
            uVar5 = uVar5 + 1;
            if (uVar4 <= uVar5) break;
            uVar1 = uVar5;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar5 & 0xf) +
                                        (ulonglong)(uVar5 >> 4) * 0x110 + lVar6)))
            goto code_r0x000142f00b80;
          }
        } while (uVar5 != uVar4);
        uVar1 = uVar4;
      }
code_r0x000142f00b80:
      uVar5 = uVar1;
      lVar2 = (ulonglong)(uVar5 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar5 & 0xf) << 4);
    } while (lVar2 != lVar7 + 0x10);
  }
  param_2[0x19] = 0;
  if (*(longlong *)(param_2 + 0x1a) != 0) {
    FreeGameMemory();
  }
  param_2[0x18] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  lVar6 = *(longlong *)(param_2 + 0x14);
  if ((ulonglong)param_2[0x13] != 0) {
    lVar2 = (ulonglong)param_2[0x13] << 6;
    do {
      FUN_142f00c60(lVar6);
      lVar6 = lVar6 + 0x40;
      lVar2 = lVar2 + -0x40;
    } while (lVar2 != 0);
    lVar6 = *(longlong *)(param_2 + 0x14);
  }
  param_2[0x13] = 0;
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  param_2[0x12] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0xf] = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  param_2[0xe] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  FUN_140cb9ac0(param_2);
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

