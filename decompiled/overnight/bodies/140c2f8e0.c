/* 140c2f8e0 | Ghidra decompilation */

void FUN_140c2f8e0(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined2 auStack_50 [2];
  undefined8 uStack_4c;
  undefined2 uStack_44;
  undefined4 uStack_42;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  
  lVar3 = *param_1;
  uVar6 = *(uint *)(param_1 + 1);
  if (0 < *(int *)((longlong)param_1 + 0xc)) {
    iVar7 = *(int *)((longlong)param_1 + 0xc) + uVar6;
    do {
      lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0x78) + (ulonglong)uVar6 * 8);
      if ((*(byte *)(lVar4 + 0xb72) & 0x20) != 0) {
        lVar5 = FUN_140c2fa50(lVar4,lVar4 + 0xba0);
        if (lVar5 == 0) {
          *(uint *)(lVar4 + 0xb74) = *(uint *)(lVar4 + 0xb74) | 0x1ffff;
          auStack_50[0] = *(undefined2 *)(lVar4 + 0xa74);
          uStack_4c = 0xffffffff00000000;
          uStack_44 = 0x100;
          uStack_42 = 0;
          uStack_3e = 0;
          uStack_3c = 0x3fffff;
          FUN_14094df90(auStack_50,lVar4);
          FUN_140ecece0(lRam000000014ab56e30 + 0x1540,auStack_50);
          FUN_143b1fd70(lVar3,lVar4);
          *(byte *)(lVar4 + 0xb72) = *(byte *)(lVar4 + 0xb72) & 0xdf;
        }
        else {
          *(undefined4 *)(lVar4 + 0xb74) = *(undefined4 *)(lVar5 + 0x9c);
          *(byte *)(lVar4 + 0xb72) = *(byte *)(lVar4 + 0xb72) | 0x40;
          *(int *)(lVar3 + 0xa0) = *(int *)(lVar3 + 0xa0) + 1;
        }
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar7);
  }
  LOCK();
  pcVar1 = (char *)(lVar3 + 0xa8);
  *pcVar1 = *pcVar1 + -1;
  UNLOCK();
  if (*pcVar1 == '\0') {
    uVar6 = *(uint *)(lVar3 + 0x74);
    if (uVar6 != 0) {
      uVar8 = 0;
      do {
        lVar4 = *(longlong *)(lVar3 + 0x78);
        iVar7 = (int)uVar8;
        if ((*(byte *)(*(longlong *)(lVar4 + uVar8 * 8) + 0xb72) & 0x20) == 0) {
          lVar2 = lVar4 + uVar8 * 8;
          iVar7 = iVar7 + -1;
          lVar5 = lVar2 + 8;
          Import_memmove_145f40570(lVar2,lVar5,(lVar4 + (ulonglong)uVar6 * 8) - lVar5);
          uVar6 = *(int *)(lVar3 + 0x74) - 1;
          *(uint *)(lVar3 + 0x74) = uVar6;
        }
        uVar8 = (ulonglong)(iVar7 + 1U);
      } while (iVar7 + 1U < uVar6);
    }
  }
  return;
}

