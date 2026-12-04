/* 145f35c40 | Ghidra decompilation */

void FUN_145f35c40(longlong param_1,ushort param_2,ushort param_3)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  ushort uVar6;
  uint *puVar7;
  
  *(undefined2 *)(*(longlong *)(param_1 + 0x20) + (ulonglong)*(ushort *)(param_1 + 0x46) * 2) = 0;
  sVar1 = *(short *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*(ushort *)(param_1 + 0x46) * 2);
  uVar6 = *(ushort *)(param_1 + 0x46) + 1;
  *(ushort *)(param_1 + 0x46) = uVar6;
  *(ushort *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar6 * 2) = sVar1 + param_2;
  lVar2 = *(longlong *)(param_1 + 0x38);
  uVar3 = *(int *)(lVar2 + 0x50) + 1;
  *(uint *)(lVar2 + 0x50) = uVar3;
  lVar4 = (ulonglong)uVar3 * 0x40;
  uVar3 = (uint)param_2 + (uint)param_3;
  if (*(uint *)(*(longlong *)(lVar2 + 0x48) + lVar4) < uVar3) {
    puVar7 = (uint *)(*(longlong *)(lVar2 + 0x48) + lVar4);
    uVar5 = AllocateGameMemoryAligned(4,uVar3 * 4);
    if ((ulonglong)puVar7[1] != 0) {
      Import_memcpy_145f40560(uVar5,*(undefined8 *)(puVar7 + 2),(ulonglong)puVar7[1] << 2);
    }
    if (*(longlong *)(puVar7 + 2) != 0) {
      FreeGameMemory();
    }
    *(undefined8 *)(puVar7 + 2) = uVar5;
    *puVar7 = uVar3;
  }
  return;
}

