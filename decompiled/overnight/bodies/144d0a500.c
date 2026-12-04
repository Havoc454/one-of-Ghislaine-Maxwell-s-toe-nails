/* 144d0a500 | Ghidra decompilation */

void FUN_144d0a500(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  char cStack_3a;
  char cStack_39;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  uVar3 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar2 + 0x28) + 0x98) + 0x228);
  FUN_141848cd0(lVar2 + 0x40,&cStack_39);
  if (cStack_39 != '\0') {
    FUN_144d0e4d0(lVar2 + 0x40,&cStack_3a,param_5,param_6,uVar3);
    if (cStack_3a == '\x01') {
      plVar1 = (longlong *)(lVar2 + 0x58);
      uVar7 = (ulonglong)param_5;
      FUN_145f3b8d0(plVar1,*(undefined8 *)(lVar2 + 0x70),*(longlong *)(lVar2 + 0x60) + uVar7);
      lVar6 = *(longlong *)(lVar2 + 0x60) - uVar7;
      if (lVar6 != 0) {
        Import_memmove_145f40570(*plVar1 + uVar7 * 8,*plVar1,lVar6 * 8);
      }
      if (param_5 != 0) {
        lVar6 = *plVar1;
        if (lVar6 != 0) {
          Import_memset_145f40580(lVar6,0,uVar7 * 8);
        }
        puVar5 = (undefined8 *)(param_6 + 0x10);
        uVar4 = 0;
        do {
          uVar3 = *puVar5;
          puVar5 = puVar5 + 4;
          *(undefined8 *)(lVar6 + uVar4 * 8) = uVar3;
          uVar4 = uVar4 + 1;
        } while (uVar7 != uVar4);
      }
    }
  }
  uVar3 = *(undefined8 *)(lVar2 + 0x60);
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 3;
  param_4[4] = (uint)uVar3;
  return;
}

