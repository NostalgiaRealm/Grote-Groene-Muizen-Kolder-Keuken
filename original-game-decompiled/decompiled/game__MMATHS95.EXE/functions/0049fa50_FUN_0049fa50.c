
/* ==== FUN_0049fa50 @ 0049fa50 ==== 
 * signature: int __stdcall FUN_0049fa50(undefined4 param_1, int * param_2)
 * body: 0049fa50-0049fb85
 */

int FUN_0049fa50(undefined4 param_1,int *param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  iVar3 = FUN_004010c0(param_1);
  uStack_4 = (undefined2)iVar3;
  uStack_2 = (undefined2)((uint)iVar3 >> 0x10);
  if (*param_2 == 0x241) {
    if (param_2[1] == 0x24b) {
      uVar6 = 0;
      piVar7 = (int *)0x0;
      bVar1 = FUN_00407fb0(param_1,&local_6);
      if (bVar1) {
        piVar4 = (int *)FUN_00425350(param_1);
        if (piVar4 != (int *)0x0) {
          iVar3 = FUN_00402540(*piVar4);
          bVar1 = FUN_004ab660(iVar3);
          if (bVar1) {
            if ((short)piVar4[2] < 0) {
              uVar2 = (ushort)*(byte *)(CONCAT22(uStack_2,uStack_4) + 0x33);
              iVar3 = FUN_0041ba40(DAT_005125f0,param_1);
              piVar7 = FUN_00404a80(iVar3,uVar2);
              if (piVar7 != (int *)0x0) {
                iVar3 = **(int **)(CONCAT22(uStack_2,uStack_4) + 0x18);
                uVar6 = *(undefined4 *)(iVar3 + 0x2a);
                *(int **)(iVar3 + 0x2a) = piVar7;
              }
            }
            iVar5 = FUN_004b9440(piVar4,param_2 + 2);
            if ((param_2[2] == 0) || (iVar3 = 0, iVar5 != 0)) {
              iVar3 = -0x7ffbfffe;
            }
            if (piVar7 != (int *)0x0) {
              *(undefined4 *)(**(int **)(CONCAT22(uStack_2,uStack_4) + 0x18) + 0x2a) = uVar6;
            }
            FUN_00407db0(param_1,local_6);
            goto LAB_0049fb5f;
          }
        }
        FUN_00407db0(param_1,local_6);
      }
      iVar3 = -0x7ffbfffe;
    }
    else {
      iVar3 = -0x7ffbf444;
    }
  }
  else {
    iVar3 = -0x7ffbf445;
  }
LAB_0049fb5f:
  if (iVar3 == 0) {
    param_2[3] = 1;
    param_2[4] = 0;
  }
  else {
    param_2[2] = 0;
  }
  return iVar3;
}


