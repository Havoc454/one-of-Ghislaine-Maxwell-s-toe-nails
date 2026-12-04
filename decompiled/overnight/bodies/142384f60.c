/* 142384f60 | Ghidra decompilation */

void FUN_142384f60(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uStack_20;
  
  *param_2 = &UNK_1461cca80;
  param_2[1] = &UNK_1461ccac0;
  param_2[0xc] = &UNK_1461ccaf0;
  if (*(ushort *)(param_2 + 0xf) != 0) {
    uVar5 = (-(uint)*(ushort *)(param_2 + 0xf) | 0xffff0000) + *(int *)((longlong)param_2 + 0x6c);
    *(uint *)((longlong)param_2 + 0x6c) = uVar5;
    *(undefined2 *)(param_2 + 0xf) = 0;
    if (uVar5 != 0) {
      plVar4 = (longlong *)param_2[0xe];
      plVar1 = plVar4 + uVar5;
      do {
        lVar2 = *plVar4;
        uVar5 = *(uint *)(lVar2 + 0x6c);
        if (*(ushort *)(lVar2 + 0x78) != 0) {
          uVar5 = uVar5 + (-(uint)*(ushort *)(lVar2 + 0x78) | 0xffff0000);
          *(uint *)(lVar2 + 0x6c) = uVar5;
          *(undefined2 *)(lVar2 + 0x78) = 0;
        }
        if (uVar5 != 0) {
          lVar2 = *(longlong *)(lVar2 + 0x70);
          lVar6 = 0;
          do {
            lVar3 = *(longlong *)(lVar2 + lVar6);
            if (*(ushort *)(lVar3 + 0x78) != 0) {
              *(int *)(lVar3 + 0x6c) =
                   *(int *)(lVar3 + 0x6c) + (-(uint)*(ushort *)(lVar3 + 0x78) | 0xffff0000);
              *(undefined2 *)(lVar3 + 0x78) = 0;
            }
            lVar6 = lVar6 + 8;
          } while ((ulonglong)uVar5 * 8 != lVar6);
        }
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar1);
    }
  }
  FUN_142383970(param_2 + 0xd);
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  lVar2 = param_2[0xe];
  FUN_144fc9930(&uStack_20,0);
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  FUN_144fd9d80(uStack_20);
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0xe] = 0;
  FUN_142382ed0(param_2);
  return;
}

