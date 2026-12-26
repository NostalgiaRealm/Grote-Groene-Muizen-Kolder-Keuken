
/* ==== FUN_1300_041c @ 1300:041c ==== 
 * signature: undefined __stdcall16far FUN_1300_041c(void)
 * body: 1300:041c-1300:04c8;1300:04ca-1300:0549
 */

undefined2 __stdcall16far
FUN_1300_041c(undefined4 param_1,undefined4 param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  iVar5 = (int)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar2 = *(undefined4 *)(iVar3 + 0x9c);
  uVar4 = 0;
  iVar1 = *param_3;
  if (iVar1 == 1) {
    local_6 = *(undefined4 *)(param_3 + 5);
    FUN_1028_0db6(&local_6,unaff_SS);
    uVar4 = FUN_1300_0236(param_1,(*(byte *)((int)param_3 + 0xf) & 2) != 0,(int)local_6,
                          (int)((ulong)local_6 >> 0x10),(int)uVar2,(int)((ulong)uVar2 >> 0x10),iVar3
                          ,iVar5,0);
  }
  else if ((iVar1 == 3) || (iVar1 == 5)) {
    uVar4 = FUN_1300_0206((int)param_1,(int)((ulong)param_1 >> 0x10),param_3,param_4,iVar3,iVar5);
  }
  else if (iVar1 == 6) {
    if ((param_3[1] == iVar3) && (param_3[2] == iVar5)) {
      FUN_1278_0b6e(iVar3,iVar5);
      FUN_1260_0a02((int)*(undefined4 *)(iVar3 + 0x18),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x18) >> 0x10),iVar3,iVar5);
      FUN_1278_15bc(iVar3,iVar5);
    }
  }
  else if (iVar1 == 8) {
    if ((((param_3[1] == iVar3) && (param_3[2] == iVar5)) && (-1 < *(int *)(iVar3 + 0xa4))) &&
       (*(long *)(iVar3 + 0xa0) != 0)) {
      if ((*(byte *)(param_3 + 7) & 1) == 0) {
        FUN_1378_0746((int)*(undefined4 *)(iVar3 + 0xa0),
                      (int)((ulong)*(undefined4 *)(iVar3 + 0xa0) >> 0x10));
      }
      else {
        FUN_1378_072e((int)*(undefined4 *)(iVar3 + 0xa0),
                      (int)((ulong)*(undefined4 *)(iVar3 + 0xa0) >> 0x10));
      }
    }
  }
  else if ((-1 < *(int *)(iVar3 + 0xa4)) && (*(long *)(iVar3 + 0xa0) != 0)) {
    FUN_1378_029c((int)*(undefined4 *)(iVar3 + 0xa0),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0xa0) >> 0x10));
  }
  return uVar4;
}


