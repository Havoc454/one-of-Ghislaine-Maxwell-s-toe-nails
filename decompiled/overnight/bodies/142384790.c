/* 142384790 | Ghidra decompilation */

void FUN_142384790(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uStack_20;
  
  *param_2 = &UNK_1461ccb10;
  param_2[1] = &UNK_1461ccb50;
  param_2[0xc] = &UNK_1461ccb80;
  if (*(ushort *)(param_2 + 0xf) != 0) {
    uVar3 = (-(uint)*(ushort *)(param_2 + 0xf) | 0xffff0000) + *(int *)((longlong)param_2 + 0x6c);
    *(uint *)((longlong)param_2 + 0x6c) = uVar3;
    *(undefined2 *)(param_2 + 0xf) = 0;
    if (uVar3 != 0) {
      lVar1 = param_2[0xe];
      lVar4 = 0;
      do {
        lVar2 = *(longlong *)(lVar1 + lVar4);
        if (*(ushort *)(lVar2 + 0x78) != 0) {
          *(int *)(lVar2 + 0x6c) =
               *(int *)(lVar2 + 0x6c) + (-(uint)*(ushort *)(lVar2 + 0x78) | 0xffff0000);
          *(undefined2 *)(lVar2 + 0x78) = 0;
        }
        lVar4 = lVar4 + 8;
      } while ((ulonglong)uVar3 * 8 != lVar4);
    }
  }
  FUN_142383ac0(param_2 + 0xd);
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  lVar1 = param_2[0xe];
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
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

