/* 143e5e870 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e5e870(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint *puVar6;
  bool bVar7;
  longlong lStack_38;
  
  lVar2 = _DAT_14a9b3e18;
  if (*(uint *)(_DAT_14a9b3e18 + 0x1a18) != 0) {
    for (puVar6 = *(uint **)(*(longlong *)(_DAT_14a9b3e18 + 0x1a10) +
                            ((ulonglong)*(uint *)(param_2 + 0x20) %
                            (ulonglong)*(uint *)(_DAT_14a9b3e18 + 0x1a18)) * 8);
        puVar6 != (uint *)0x0; puVar6 = *(uint **)(puVar6 + 0xe)) {
      if (*puVar6 == *(uint *)(param_2 + 0x20)) {
        lStack_38 = 0;
        uVar3 = puVar6[3];
        if (uVar3 == 0) {
          return;
        }
        uVar5 = 0;
        lVar4 = 0;
        do {
          lVar1 = *(longlong *)(*(longlong *)(puVar6 + 4) + uVar5 * 8);
          if (lVar1 != 0) {
            FUN_1401ad4c0(*(undefined8 *)(lVar2 + 0x40138),lVar1);
            FUN_1401ae240(lVar2,*(undefined8 *)(lVar2 + 0x40138),lVar1);
            FUN_1401ad5a0(lVar1,&lStack_38);
            uVar3 = puVar6[3];
            if ((*(byte *)(lVar1 + 0x148) & 0x40) != 0) {
              lVar4 = lVar1;
            }
          }
          lVar1 = lStack_38;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
        if (lVar4 != lStack_38 && lVar4 != 0) {
          FUN_1401aeeb0(lVar4);
          uVar3 = puVar6[3];
        }
        if (uVar3 == 0) {
          return;
        }
        uVar5 = 0;
        do {
          lVar4 = *(longlong *)(*(longlong *)(puVar6 + 4) + uVar5 * 8);
          if (lVar4 != 0) {
            FUN_1401ad920(*(undefined8 *)(lVar2 + 0x40138),lVar4,lVar1);
            FUN_1401ad400(lVar2,lVar4);
            FUN_1401ad7b0(lVar2,*(undefined8 *)(lVar2 + 0x40138),lVar4);
            uVar3 = puVar6[3];
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
        if (uVar3 == 0) {
          return;
        }
        FUN_1401aded0(*(longlong *)(puVar6 + 4),*(longlong *)(puVar6 + 4) + (ulonglong)uVar3 * 8);
        lVar2 = **(longlong **)(puVar6 + 4);
        if (lVar2 == 0) {
          return;
        }
        if ((int)(puVar6[3] - 1) < 0) {
          return;
        }
        uVar5 = (ulonglong)(puVar6[3] - 1);
        do {
          FUN_1401ad680(lVar2,*(undefined8 *)(*(longlong *)(puVar6 + 4) + uVar5 * 8));
          bVar7 = uVar5 != 0;
          uVar5 = uVar5 - 1;
        } while (bVar7);
        return;
      }
    }
  }
  return;
}

