/* 143b4a4e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b4a4e0(longlong *param_1)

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
  
  lVar4 = *param_1;
  uVar6 = *(uint *)(param_1 + 1);
  if (0 < *(int *)((longlong)param_1 + 0xc)) {
    iVar7 = *(int *)((longlong)param_1 + 0xc) + uVar6;
    do {
      lVar3 = *(longlong *)(*(longlong *)(lVar4 + 0x78) + (ulonglong)uVar6 * 8);
      if ((*(byte *)(lVar3 + 0x4f2) & 0x20) != 0) {
        lVar5 = FUN_1410a4030(lVar3,lVar3 + 0x520);
        if (lVar5 == 0) {
          *(uint *)(lVar3 + 0x4f4) = *(uint *)(lVar3 + 0x4f4) | 0x1ffff;
          auStack_50[0] = *(undefined2 *)(lVar3 + 0x4cc);
          uStack_4c = 0xffffffff00000000;
          uStack_44 = 0x100;
          uStack_42 = 0;
          uStack_3e = 0;
          uStack_3c = 0x3fffff;
          FUN_140307090(auStack_50,lVar3);
          FUN_140ecece0(_DAT_14ab56e30 + 0x1540,auStack_50);
          FUN_143b200b0(lVar4,lVar3);
          *(byte *)(lVar3 + 0x4f2) = *(byte *)(lVar3 + 0x4f2) & 0xdf;
        }
        else {
          *(undefined4 *)(lVar3 + 0x4f4) = *(undefined4 *)(lVar5 + 0x9c);
          *(byte *)(lVar3 + 0x4f2) = *(byte *)(lVar3 + 0x4f2) | 0x40;
          *(int *)(lVar4 + 0xa0) = *(int *)(lVar4 + 0xa0) + 1;
        }
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar7);
  }
  LOCK();
  pcVar1 = (char *)(lVar4 + 0xa8);
  *pcVar1 = *pcVar1 + -1;
  UNLOCK();
  if (*pcVar1 == '\0') {
    uVar6 = *(uint *)(lVar4 + 0x74);
    if (uVar6 != 0) {
      uVar8 = 0;
      do {
        lVar3 = *(longlong *)(lVar4 + 0x78);
        iVar7 = (int)uVar8;
        if ((*(byte *)(*(longlong *)(lVar3 + uVar8 * 8) + 0x4f2) & 0x20) == 0) {
          lVar2 = lVar3 + uVar8 * 8;
          iVar7 = iVar7 + -1;
          lVar5 = lVar2 + 8;
          Import_memmove_145f40570(lVar2,lVar5,(lVar3 + (ulonglong)uVar6 * 8) - lVar5);
          uVar6 = *(int *)(lVar4 + 0x74) - 1;
          *(uint *)(lVar4 + 0x74) = uVar6;
        }
        uVar8 = (ulonglong)(iVar7 + 1U);
      } while (iVar7 + 1U < uVar6);
    }
  }
  return;
}

