/* 143b6bdb0 | Ghidra decompilation */

undefined8 FUN_143b6bdb0(longlong *param_1,undefined8 param_2,longlong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)param_1[1];
  if ((((longlong)iVar2 < 0x300) && (*(int *)(param_3 + 0x7c) == 2)) &&
     (*(char *)(param_3 + 0x72) == '\0')) {
    uVar3 = *(undefined8 *)(param_3 + 0x48);
    puVar1 = (undefined8 *)(*param_1 + (longlong)iVar2 * 0x10);
    *puVar1 = *(undefined8 *)(param_3 + 0x40);
    puVar1[1] = uVar3;
    *(undefined1 *)(*param_1 + 0x3000 + (longlong)*(int *)param_1[1]) = 0x10;
    *(int *)param_1[1] = *(int *)param_1[1] + 1;
    *(int *)param_1[2] = *(int *)param_1[2] + 1;
  }
  return CONCAT71((int7)(int3)((uint)iVar2 >> 8),iVar2 < 0x300);
}

