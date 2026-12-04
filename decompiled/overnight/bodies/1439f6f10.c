/* 1439f6f10 | Ghidra decompilation */

undefined8 FUN_1439f6f10(longlong *param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(*param_1 + 0x48);
  if (uVar1 != 0) {
    uVar3 = param_2 << 8 | param_3 | *(int *)(param_1[1] + 0x204) << 0x10;
    for (puVar2 = *(uint **)(*(longlong *)(*param_1 + 0x40) +
                            ((ulonglong)uVar3 % (ulonglong)uVar1) * 8); puVar2 != (uint *)0x0;
        puVar2 = *(uint **)(puVar2 + 2)) {
      if (uVar3 == *puVar2) {
        uVar1 = puVar2[1];
        *param_4 = uVar1;
        return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
      }
    }
  }
  return 0;
}

