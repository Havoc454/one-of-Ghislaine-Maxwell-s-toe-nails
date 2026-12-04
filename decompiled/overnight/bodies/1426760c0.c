/* 1426760c0 | Ghidra decompilation */

void FUN_1426760c0(void)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  puVar5 = (undefined8 *)0x1476d5c98;
  if (lRam00000001476d5cb0 != 0) {
    puVar5 = (undefined8 *)0x1476d5cb0;
    FUN_142216b90(0x1476d5c98);
    lVar1 = (ulonglong)(uint)(iRam00000001476d5ca0 * iRam00000001476d5ca4) + 0xffff;
    if (iRam00000001476d5ca0 * iRam00000001476d5ca4 != 0) {
      lVar8 = 1;
      uVar3 = (uint)((ulonglong)lVar1 >> 0x10);
      uVar7 = 1;
      if (1 < uVar3) {
        uVar7 = (ulonglong)uVar3;
      }
      lVar6 = 0;
      do {
        if (*(short *)(lRam00000001476d5cb0 + lVar8 * 2) != 0) {
          FUN_142216a60(lRam00000001476d5c98 + lVar6);
        }
        lVar6 = lVar6 + 0x10000;
        lVar8 = lVar8 + 1;
      } while (uVar7 * 0x10000 != lVar6);
    }
    FUN_142216b60();
    FUN_1422163c0(lRam00000001476d5c98,(uint)lVar1 & 0xffff0000);
  }
  uVar2 = *puVar5;
  uVar4 = FUN_144fc99c0(0,5);
  FUN_140093420(uVar4,uVar2);
  uVar2 = uRam00000001476d5cc0;
  lRam00000001476d5cb0 = 0;
  uVar4 = FUN_144fc99c0(0,5);
  FUN_140093420(uVar4,uVar2);
  uRam00000001476d5cc0 = 0;
  uRam00000001476d5ca8 = 0;
  lRam00000001476d5c98 = 0;
  return;
}

