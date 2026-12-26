
/* ==== SMACKBUFFERTOBUFFER @ 1000:2450 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERTOBUFFER(uint param_1, uint param_2, undefined2 param_3, uint param_4, int * param_5, int param_6, undefined2 param_7, uint param_8, int * param_9, int param_10)
 * body: 1000:2450-1000:25d5
 */

undefined2 __stdcall16far
SMACKBUFFERTOBUFFER(uint param_1,uint param_2,undefined2 param_3,uint param_4,int *param_5,
                   int param_6,undefined2 param_7,uint param_8,int *param_9,int param_10)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  int local_c;
  int local_a;
  
  if ((param_10 == 0) && (param_9 == (int *)0x0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if ((param_6 == 0) && (param_5 == (int *)0x0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if (param_9[1] == 0 && *param_9 == 0) {
    if (param_5[1] != 0 || *param_5 != 0) {
      iVar3 = param_5[0xc] + param_2;
      local_c = -iVar3;
      local_a = -(uint)(iVar3 != 0) - (param_5[0xd] + (uint)CARRY2(param_5[0xc],param_2));
      goto LAB_1000_2543;
    }
    uVar1 = param_5[0xc];
  }
  else {
    if (param_5[1] == 0 && *param_5 == 0) {
      iVar3 = param_5[0xc] + param_2;
      local_c = -iVar3;
      local_a = -(uint)(iVar3 != 0) - (param_5[0xd] + (uint)CARRY2(param_5[0xc],param_2));
      goto LAB_1000_2543;
    }
    uVar1 = param_5[0xc];
  }
  local_c = uVar1 - param_2;
  local_a = param_5[0xd] - (uint)(uVar1 < param_2);
LAB_1000_2543:
  iVar3 = param_5[0xd];
  uVar1 = FUN_1000_0290();
  lVar4 = CONCAT22(iVar3 + (uint)CARRY2(uVar1,param_4),uVar1 + param_4);
  iVar3 = param_9[0xd];
  uVar1 = FUN_1000_0290();
  uVar2 = FUN_1000_00d0(CONCAT22(param_9[0x225],param_9[0x224]),
                        CONCAT22(param_9[0xd] - (uint)((uint)param_9[0xc] < param_2),
                                 param_9[0xc] - param_2),CONCAT22(param_5[0x225],param_5[0x224]),
                        CONCAT22(local_a,local_c),(ulong)param_2,(ulong)param_1,
                        CONCAT22(iVar3 + (uint)CARRY2(uVar1,param_8),uVar1 + param_8),lVar4);
  return uVar2;
}


