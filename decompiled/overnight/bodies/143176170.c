/* 143176170 | Ghidra decompilation */

void FUN_143176170(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(ushort *)(param_2 + 1);
  if (*(ushort *)(param_2 + 1) != 0) {
    uVar3 = 0;
    do {
      puVar1 = (undefined8 *)FUN_143175e90(*param_2,uVar2,uVar3);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = (uint)*(ushort *)(param_2 + 1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}

