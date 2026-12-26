
/* ==== FUN_00457320 @ 00457320 ==== 
 * signature: undefined __stdcall FUN_00457320(int * param_1, uint * param_2)
 * body: 00457320-00457429
 */

void FUN_00457320(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_14;
  uint local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined2 local_4;
  
  iVar1 = *param_1;
  iVar2 = param_1[3];
  local_14 = *(int *)(iVar2 + 0x14);
  local_10 = *(uint *)(iVar2 + 0x18);
  local_c = *(undefined1 (*) [4])(iVar2 + 0x1c);
  local_8 = *(undefined4 *)(iVar2 + 0x20);
  local_4 = *(undefined2 *)(iVar2 + 0x24);
  local_14 = FUN_004237c0(*(undefined4 *)(iVar1 + 2),0,'\0');
  piVar3 = (int *)FUN_00425350(*(undefined4 *)(iVar1 + 2));
  if (local_14 != 0) {
    FUN_004253c0(&local_14);
    FUN_004253c0(piVar3);
    if (((*(byte *)(iVar1 + 1) & 0x80) == 0) && (DAT_005125b9 != '\0')) {
      FUN_0043f7a0((uint *)(piVar3 + 1),&local_10,param_2,(uint *)((int)piVar3 + 10),
                   (uint *)(local_c + 2),(uint *)param_1[2]);
    }
    else {
      FUN_00408a90(&local_10,param_2,(undefined4 *)(local_c + 2),(uint *)param_1[2],3,(uint *)0x0);
      FUN_00408a90((uint *)(piVar3 + 1),param_2,(undefined4 *)((int)piVar3 + 10),(uint *)param_1[2],
                   1,(uint *)0x0);
    }
    FUN_00435300(local_14);
    FUN_00423ac0(*(undefined4 *)(iVar1 + 2),'\0');
    return;
  }
  FUN_004267e0((uint *)param_1[2],param_2,piVar3,0);
  return;
}


