/* 144d0aa70 | Ghidra decompilation */

void FUN_144d0aa70(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  char cStack_3a;
  char cStack_39;
  
  lVar3 = *(longlong *)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar3 + 0x28) + 0x98) + 0x230);
  FUN_141848cd0(lVar3 + 0x40,&cStack_39);
  if (cStack_39 != '\0') {
    FUN_144d0e4d0(lVar3 + 0x40,&cStack_3a,param_5,param_6,uVar4);
    if (cStack_3a == '\x01') {
      plVar1 = (longlong *)(lVar3 + 0x58);
      uVar8 = (ulonglong)param_5;
      FUN_145f3b810(plVar1,*(undefined8 *)(lVar3 + 0x70),*(longlong *)(lVar3 + 0x60) + uVar8);
      lVar7 = *(longlong *)(lVar3 + 0x60) - uVar8;
      if (lVar7 != 0) {
        Import_memmove_145f40570(*plVar1 + uVar8 * 4,*plVar1,lVar7 * 4);
      }
      if (param_5 != 0) {
        lVar7 = *plVar1;
        if (lVar7 != 0) {
          Import_memset_145f40580(lVar7,0,uVar8 * 4);
        }
        puVar6 = (undefined4 *)(param_6 + 0x10);
        uVar5 = 0;
        do {
          uVar2 = *puVar6;
          puVar6 = puVar6 + 8;
          *(undefined4 *)(lVar7 + uVar5 * 4) = uVar2;
          uVar5 = uVar5 + 1;
        } while (uVar8 != uVar5);
      }
    }
  }
  uVar4 = *(undefined8 *)(lVar3 + 0x60);
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 3;
  param_4[4] = (uint)uVar4;
  return;
}

