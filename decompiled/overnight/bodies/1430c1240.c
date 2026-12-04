/* 1430c1240 | Ghidra decompilation */

void FUN_1430c1240(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  float fVar4;
  undefined4 uVar5;
  
  puVar1 = *(uint **)(param_1 + 0xb50);
  uVar2 = *(undefined8 *)(param_2 + 8);
  fVar4 = (float)FUN_1459d35f0(uVar2,0x4fbb9cf3);
  if (0.0 < fVar4) {
    uVar3 = (ulonglong)((~*puVar1 & 1) * 0x140);
    *(undefined1 *)((longlong)puVar1 + uVar3 + 0xd0) = 1;
    uVar5 = FUN_1459d35f0(uVar2,0x1dcbd151);
    *(undefined4 *)((longlong)puVar1 + uVar3 + 0xd8) = uVar5;
    *(float *)((longlong)puVar1 + uVar3 + 0xd4) = fVar4;
  }
  return;
}

