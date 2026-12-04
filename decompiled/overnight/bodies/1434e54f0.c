/* 1434e54f0 | Ghidra decompilation */

ulonglong FUN_1434e54f0(longlong *param_1)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong *puVar11;
  bool bVar12;
  ulonglong uStack_48;
  
  lVar3 = *param_1;
  lVar4 = param_1[1];
  uVar7 = FUN_1405c0190(*(undefined8 *)(lVar3 + 0x298),*(undefined8 *)(lVar3 + 0x2a0),param_1 + 2);
  if ((int)uVar7 < 0) {
    return uVar7;
  }
  puVar1 = (uint *)(lVar3 + 0x10);
  puVar11 = (ulonglong *)(lVar3 + 0x20);
  uVar10 = *(uint *)(lVar3 + 0x10);
  do {
    do {
      while (uVar6 = uVar10, (uVar6 & 0x10000ff) == 0) {
        LOCK();
        uVar10 = *puVar1;
        bVar12 = uVar6 == uVar10;
        if (bVar12) {
          *puVar1 = uVar6 | 0x1000000;
        }
        else {
          uVar6 = uVar10;
        }
        UNLOCK();
        uVar10 = uVar6;
        if (bVar12) {
          uVar10 = FUN_1415a07c0(lVar4,lVar3 + 0x350 + (uVar7 & 0xffffffff) * 0x110);
          FUN_140465670(puVar1);
          return (ulonglong)uVar10;
        }
      }
      LOCK();
      uVar2 = *puVar1;
      if (uVar6 == uVar2) {
        *puVar1 = uVar6 + 0x10000;
        uVar10 = uVar6;
      }
      else {
        uVar10 = uVar2;
      }
      UNLOCK();
    } while (uVar6 != uVar2);
    uVar10 = (uint)(*puVar11 >> 7) & 0xffffff;
    uVar9 = *puVar11;
    if ((*puVar11 >> 7 & 0xffffff) != 0) {
      do {
        if ((longlong)uVar9 < 0x100000000) {
          uVar8 = *puVar11;
        }
        else {
          LOCK();
          if (uVar9 == *puVar11) {
            *puVar11 = uVar9 - 0x100000000;
            uVar8 = uVar9;
          }
          else {
            uVar8 = *puVar11;
          }
          UNLOCK();
          if (uVar9 == uVar8) goto code_r0x00014191307b;
        }
        uVar10 = uVar10 - 1;
        uVar9 = uVar8;
      } while (uVar10 != 0);
    }
    uVar9 = *puVar11;
    do {
      uStack_48 = uVar9;
      while ((longlong)uStack_48 < 0x100000000) {
        cVar5 = FUN_140006180(puVar11,1,&uStack_48);
        if (cVar5 != '\0') goto code_r0x00014191307b;
      }
      LOCK();
      if (uStack_48 == *puVar11) {
        *puVar11 = uStack_48 - 0x100000000;
        uVar9 = uStack_48;
      }
      else {
        uVar9 = *puVar11;
      }
      UNLOCK();
    } while (uStack_48 != uVar9);
code_r0x00014191307b:
    uVar10 = uVar6;
  } while( true );
}

