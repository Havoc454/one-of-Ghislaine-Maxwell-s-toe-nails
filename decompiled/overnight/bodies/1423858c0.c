/* 1423858c0 | Ghidra decompilation */

void FUN_1423858c0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uStack_28;
  
  *param_2 = &UNK_1461cc960;
  param_2[1] = &UNK_1461cc9a0;
  param_2[0xc] = &UNK_1461cc9d0;
  if (*(ushort *)(param_2 + 0xf) != 0) {
    uVar2 = (-(uint)*(ushort *)(param_2 + 0xf) | 0xffff0000) + *(int *)((longlong)param_2 + 0x6c);
    *(uint *)((longlong)param_2 + 0x6c) = uVar2;
    *(undefined2 *)(param_2 + 0xf) = 0;
    if (uVar2 != 0) {
      lVar1 = param_2[0xe];
      lVar3 = 0;
      do {
        FUN_1423835d0(*(undefined8 *)(lVar1 + lVar3));
        lVar3 = lVar3 + 8;
      } while ((ulonglong)uVar2 * 8 != lVar3);
    }
  }
  FUN_1423836c0(param_2 + 0xd);
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  lVar1 = param_2[0xe];
  FUN_144fc9930(&uStack_28,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_28);
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  FUN_144fc9930(&uStack_28,0);
  FUN_144fd9d80(uStack_28);
  param_2[0xe] = 0;
  FUN_142382ed0(param_2);
  return;
}

