
/* ==== SMACKBUFFERTOBUFFERTRANS @ 1000:22c0 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERTOBUFFERTRANS(char param_1, uint param_2, uint param_3, undefined2 param_4, uint param_5, int * param_6, int param_7, undefined2 param_8, uint param_9, int * param_10, int param_11)
 * body: 1000:22c0-1000:244b
 */

undefined2 __stdcall16far
SMACKBUFFERTOBUFFERTRANS
          (char param_1,uint param_2,uint param_3,undefined2 param_4,uint param_5,int *param_6,
          int param_7,undefined2 param_8,uint param_9,int *param_10,int param_11)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  int local_c;
  int local_a;
  
  if ((param_11 == 0) && (param_10 == (int *)0x0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if ((param_7 == 0) && (param_6 == (int *)0x0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if (param_10[1] == 0 && *param_10 == 0) {
    if (param_6[1] != 0 || *param_6 != 0) {
      iVar1 = param_6[0xc] + param_3;
      local_c = -iVar1;
      local_a = -(uint)(iVar1 != 0) - (param_6[0xd] + (uint)CARRY2(param_6[0xc],param_3));
      goto LAB_1000_23b3;
    }
    uVar2 = param_6[0xc];
  }
  else {
    if (param_6[1] == 0 && *param_6 == 0) {
      iVar1 = param_6[0xc] + param_3;
      local_c = -iVar1;
      local_a = -(uint)(iVar1 != 0) - (param_6[0xd] + (uint)CARRY2(param_6[0xc],param_3));
      goto LAB_1000_23b3;
    }
    uVar2 = param_6[0xc];
  }
  local_c = uVar2 - param_3;
  local_a = param_6[0xd] - (uint)(uVar2 < param_3);
LAB_1000_23b3:
  iVar1 = param_6[0xd];
  uVar2 = FUN_1000_0290();
  lVar4 = CONCAT22(iVar1 + (uint)CARRY2(uVar2,param_5),uVar2 + param_5);
  iVar1 = param_10[9];
  uVar2 = FUN_1000_0290();
  uVar3 = FUN_1000_013f(CONCAT22(param_10[0x225],param_10[0x224]),
                        CONCAT22(param_10[0xd] - (uint)((uint)param_10[0xc] < param_3),
                                 param_10[0xc] - param_3),CONCAT22(param_6[0x225],param_6[0x224]),
                        CONCAT22(local_a,local_c),(ulong)param_3,(ulong)param_2,
                        CONCAT22(iVar1 + (uint)CARRY2(uVar2,param_9),uVar2 + param_9),lVar4,param_1)
  ;
  return uVar3;
}


