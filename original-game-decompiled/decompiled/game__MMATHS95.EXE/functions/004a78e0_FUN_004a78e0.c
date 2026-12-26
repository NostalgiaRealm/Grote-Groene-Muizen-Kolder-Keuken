
/* ==== FUN_004a78e0 @ 004a78e0 ==== 
 * signature: undefined4 __stdcall FUN_004a78e0(undefined4 * param_1, undefined4 param_2)
 * body: 004a78e0-004a7a1c
 */

undefined4 FUN_004a78e0(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var_00;
  uint uVar7;
  uint3 extraout_var;
  undefined2 extraout_var_01;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar8;
  int local_4;
  
  iVar4 = FUN_004011d0(param_2);
  if (iVar4 == 0) {
    return 1;
  }
  iVar5 = (int)(short)param_2;
  uVar8 = (int)param_2._2_2_ | iVar5 << 0x10;
  iVar6 = FUN_004178a0((int *)*param_1,uVar8);
  if (iVar6 != 0) {
    return CONCAT31((int3)((uint)iVar6 >> 8),1);
  }
  sVar2 = FUN_00438790((uint *)*param_1,uVar8);
  if (param_1[1] == 0) {
    return CONCAT31((int3)(CONCAT22(extraout_var_00,sVar2) >> 8),1);
  }
  iVar6 = FUN_00407c40(param_2,0x15,0,0);
  param_1[2] = param_1[2] + iVar6;
  iVar6 = FUN_0040b790(iVar4,1);
  if ((iVar6 != 0) && ((*(byte *)(iVar4 + 0xf) & 0x20) != 0)) {
    uVar7 = FUN_00441350(extraout_ECX,extraout_EDX,iVar4 + 0x1e,1);
    FUN_004159a0((short *)(iVar4 + 0x1e),(ushort)uVar7);
  }
  bVar1 = FUN_00410030(param_1[2]);
  if (!bVar1) {
    return (uint)extraout_var << 8;
  }
  iVar6 = FUN_004a1be0(iVar4,(short)param_2);
  FUN_00412d20((int *)param_1[1],iVar5,iVar6,&local_4);
  uVar3 = FUN_00495750((uint *)param_1[1],local_4,uVar8,iVar5,iVar6);
  uVar8 = CONCAT22(extraout_var_01,uVar3);
  if (*(char *)(iVar4 + 0xe) == '\x02') {
    if (*(int *)(iVar4 + 0x14) == 0) {
      *(undefined2 *)(param_1 + 3) = 1;
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_004a7830();
      if ((char)uVar8 == '\0') {
        return uVar8 & 0xffffff00;
      }
    }
  }
  if (*(char *)(iVar4 + 0xe) == '\n') {
    *(undefined2 *)((int)param_1 + 0xe) = 1;
  }
  return CONCAT31((int3)(uVar8 >> 8),1);
}


