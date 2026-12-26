
/* ==== FUN_004f5980 @ 004f5980 ==== 
 * signature: int __cdecl FUN_004f5980(undefined4 param_1, undefined1 * * param_2, int * param_3)
 * body: 004f5980-004f5a97
 */

int __cdecl FUN_004f5980(undefined4 param_1,undefined1 **param_2,int *param_3)

{
  int iVar1;
  int *unaff_EDI;
  undefined1 ***pppuVar2;
  undefined4 *puVar3;
  undefined1 **ppuStack_34;
  undefined1 **ppuStack_30;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined4 **ppuVar4;
  undefined4 *puStack_14;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 *local_4;
  
  puStack_28 = (undefined1 *)0x4f5994;
  iVar1 = FUN_004f5590(param_3,(int *)&DAT_00516f58);
  if (iVar1 != 0) {
    return -0x7ffbfffb;
  }
  ppuVar4 = &local_4;
  puVar3 = &local_8;
  puStack_28 = local_c;
  piStack_2c = param_3;
  ppuStack_30 = param_2;
  ppuStack_34 = (undefined1 **)0x4f59bd;
  iVar1 = (**(code **)(*param_2 + 0x1c))();
  if (iVar1 == 0) {
    ppuStack_34 = param_2;
    (**(code **)(*param_2 + 0x28))();
    iVar1 = FUN_004f6fc0((int *)param_2,puVar3,ppuVar4,unaff_EDI,param_3,local_8,
                         (int *)puStack_14[1],*puStack_14,local_4);
    (**(code **)(*param_2 + 0x2c))(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    ppuStack_34 = &puStack_28;
    puVar3 = &DAT_00516f78;
    iVar1 = (**(code **)(*param_2 + 0x20))(param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    pppuVar2 = &ppuStack_34;
    iVar1 = (**(code **)*puVar3)(puVar3,&DAT_00516fa8);
    if (iVar1 == 0) {
      pppuVar2 = (undefined1 ***)0x0;
      iVar1 = (**(code **)(*param_2 + 0x14))(param_2,0,ppuVar4,unaff_EDI,piStack_2c[1]);
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    }
    else {
      iVar1 = (*(code *)(*pppuVar2)[3])(pppuVar2,0,ppuVar4,unaff_EDI);
    }
    (*(code *)(*pppuVar2)[2])(pppuVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}


