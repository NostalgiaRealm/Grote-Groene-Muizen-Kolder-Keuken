
/* ==== FUN_1500_249e @ 1500:249e ==== 
 * signature: undefined __stdcall16far FUN_1500_249e(void)
 * body: 1500:249e-1500:24f8;1500:24fa-1500:2518;1500:251a-1500:252e
 */

uint __stdcall16far
FUN_1500_249e(char param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  local_6 = param_5;
  if ((long)param_4 < 0) {
LAB_1500_251a:
    puVar2 = (undefined4 *)param_5;
    if (param_1 != '\0') goto LAB_1500_2527;
    uVar4 = 0x3f;
  }
  else {
    uVar4 = (undefined2)((ulong)*param_5 >> 0x10);
    iVar3 = (int)*param_5;
    param_5 = param_4;
    if (*(long *)(iVar3 + 8) <= (long)param_4) goto LAB_1500_251a;
    iVar3 = (int)(undefined4 *)param_4 * 8 + iVar3;
    local_12 = *(undefined4 *)(iVar3 + 0x14);
    uStack_e = *(undefined4 *)(iVar3 + 0x18);
    cVar1 = FUN_1090_0164(&local_a,unaff_SS,&local_12,unaff_SS);
    if (cVar1 != '\0') {
      *param_2 = 4;
      param_2[1] = local_a;
      return (uint)CONCAT31((int3)((ulong)local_a >> 8),1);
    }
    uVar4 = 0x3e;
  }
  puVar2 = (undefined4 *)FUN_1500_64f4(uVar4);
LAB_1500_2527:
  return (uint)puVar2 & 0xff00;
}


