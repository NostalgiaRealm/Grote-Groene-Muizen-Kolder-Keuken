
/* ==== FUN_1350_0ce4 @ 1350:0ce4 ==== 
 * signature: undefined __stdcall16far FUN_1350_0ce4(void)
 * body: 1350:0ce4-1350:0d56
 */

void __stdcall16far FUN_1350_0ce4(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  iVar4 = *(int *)(iVar3 + 6) - *(int *)(iVar3 + 2);
  iVar2 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4);
  if (*(long *)(iVar3 + 0xc) != 0) {
    FUN_1148_13ed();
    uVar1 = *(undefined4 *)((int)*param_2 + 2);
    STRETCHDIBITS(0x1148,param_1,0,local_8,local_c,iVar4,iVar2,0,iVar4,iVar2,(int)uVar1,
                  (int)((ulong)uVar1 >> 0x10));
  }
  return;
}


