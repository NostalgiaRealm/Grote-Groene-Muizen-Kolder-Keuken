
/* ==== FUN_0041a960 @ 0041a960 ==== 
 * signature: int __stdcall FUN_0041a960(undefined4 param_1, int * param_2)
 * body: 0041a960-0041aab2
 */

int FUN_0041a960(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  iVar5 = 0;
  iVar2 = FUN_004010c0(param_1);
  if (*param_2 == 0x71) {
    if (param_2[1] != 0x243) {
      iVar5 = -0x7ffbf444;
      goto LAB_0041aa9c;
    }
    bVar1 = FUN_00407fb0(param_1,&local_6);
    if (!bVar1) {
      iVar5 = -0x7ffbfffe;
      goto LAB_0041aa9c;
    }
    puVar3 = (uint *)FUN_0041adc0(*(undefined4 **)(iVar2 + 0x14),1);
    param_2[2] = (int)puVar3;
    if (puVar3 == (uint *)0x0) {
LAB_0041aa88:
      iVar5 = -0x7ffbfffe;
    }
    else {
      iVar2 = FUN_00410d10(puVar3);
      FUN_00412590(puVar3,iVar2 + 1);
      *(undefined1 *)(*puVar3 + iVar2) = 0;
    }
  }
  else {
    if (*param_2 != 0x242) {
      iVar5 = -0x7ffbf445;
      goto LAB_0041aa9c;
    }
    if (param_2[1] != 0x2ab) {
      iVar5 = -0x7ffbf444;
      goto LAB_0041aa9c;
    }
    bVar1 = FUN_00407fb0(param_1,&local_6);
    if (!bVar1) {
      iVar5 = -0x7ffbfffe;
      goto LAB_0041aa9c;
    }
    param_2[2] = 0;
    piVar4 = *(int **)(iVar2 + 0x10);
    FUN_00418cd0();
    FUN_004193c0(0,(int)*(short *)(*piVar4 + 0x3c),piVar4);
    FUN_00418cd0();
    piVar4 = FUN_004938d0(piVar4);
    uStack_4 = SUB42(piVar4,0);
    uStack_2 = (undefined2)((uint)piVar4 >> 0x10);
    if ((piVar4 == (int *)0x0) || (param_2[1] != 0x2ab)) {
      param_2[2] = (int)piVar4;
    }
    else {
      iVar2 = FUN_0041adc0(piVar4,1);
      param_2[2] = iVar2;
      FUN_0041fb50((undefined4 *)&uStack_4);
    }
    if (param_2[2] == 0) goto LAB_0041aa88;
  }
  FUN_00407db0(param_1,local_6);
LAB_0041aa9c:
  if (iVar5 != 0) {
    param_2[2] = 0;
  }
  return iVar5;
}


