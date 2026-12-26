
/* ==== FUN_00446310 @ 00446310 ==== 
 * signature: int __stdcall FUN_00446310(uint * param_1, byte * param_2)
 * body: 00446310-004463b2
 */

int FUN_00446310(uint *param_1,byte *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  
  if (*param_2 == 0xff) {
    uVar3 = 0xffffffff;
    pbVar6 = param_2;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar6 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_2;
  }
  uVar3 = uVar3 + 2 & 0xfffe;
  piVar4 = (int *)*param_1;
  iVar1 = piVar4[1];
  if (iVar1 < (int)(*piVar4 + uVar3)) {
    iVar5 = (iVar1 >> 1) + iVar1;
    puVar2 = FUN_00412590(param_1,(iVar1 >> 1) + 0xd + iVar1);
    if (puVar2 == (uint *)0x0) {
      iVar5 = *(int *)(*param_1 + 4) + uVar3;
      puVar2 = FUN_00412590(param_1,iVar5 + 0xd);
      if (puVar2 == (uint *)0x0) {
        return -1;
      }
    }
    piVar4 = (int *)*param_1;
    piVar4[1] = iVar5;
  }
  FID_conflict__memcpy((void *)((int)piVar4 + *piVar4 + 0xc),param_2,uVar3);
  iVar1 = *piVar4;
  *piVar4 = uVar3 + iVar1;
  return iVar1;
}


