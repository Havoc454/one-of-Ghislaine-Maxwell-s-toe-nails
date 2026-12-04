/* 145a77f20 | Ghidra decompilation */

void FUN_145a77f20(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStack_e8 [8];
  undefined7 uStack_e0;
  undefined4 uStack_d9;
  undefined1 auStack_d0 [12];
  undefined8 uStack_c4;
  longlong alStack_b8 [15];
  char cStack_40;
  undefined2 uStack_3f;
  undefined4 uStack_3d;
  
  lVar2 = *param_1;
  uVar1 = *(undefined4 *)(param_3 + 8);
  if ((short)uVar1 != -1) {
    cVar3 = (**(code **)(*param_2 + 0x3a0))(param_2);
    if (cVar3 != '\0') {
      iVar4 = (**(code **)(*param_2 + 0x2e8))(param_2,uVar1);
      lVar5 = AllocateGameMemory16((longlong)iVar4);
      lVar6 = (**(code **)(*param_2 + 800))(param_2,uVar1);
      if (lVar6 != -1) {
        (**(code **)(*param_2 + 0x50))(param_2,lVar6,lVar5,iVar4);
        (**(code **)(*param_2 + 0x88))(param_2,lVar6);
      }
      FUN_145a78090(auStack_d0);
      uStack_c4 = 0x100000001;
      alStack_b8[0] = 0;
      alStack_b8[1] = 0;
      cStack_40 = '\0';
      uStack_3f = 0;
      uStack_3d = 0;
      uStack_e0 = 0;
      uStack_d9 = 0;
      FUN_145a780b0(&uStack_e0,&UNK_146778ee7,*(undefined4 *)(lVar2 + 0x40));
      FUN_1409df920(auStack_d0,auStack_e8,lVar5,iVar4,&uStack_e0,alStack_b8);
      if ((cStack_40 != '\0') && (alStack_b8[0] != 0)) {
        FUN_14554dee0(lVar2);
      }
      FUN_140107cf0(auStack_d0,alStack_b8,0);
      if (lVar5 != 0) {
        FreeGameMemory(lVar5,1);
      }
    }
  }
  return;
}

