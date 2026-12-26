
/* ==== FUN_1400_02ea @ 1400:02ea ==== 
 * signature: undefined __stdcall16far FUN_1400_02ea(void)
 * body: 1400:02ea-1400:036d
 */

undefined2 __stdcall16far
FUN_1400_02ea(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined1 local_1708 [8];
  undefined4 local_1700;
  undefined4 local_16f0 [396];
  undefined4 local_10c0 [797];
  undefined1 local_44c [1080];
  int local_14;
  
  FUN_1198_0068(local_1708,unaff_SS);
  local_1700 = param_3;
  do {
    do {
      uVar3 = FUN_1030_0370(local_1708,unaff_SS);
      if ((char)uVar3 != '\0') {
        return (int)CONCAT31((uint3)(byte)((uint)uVar3 >> 8),1);
      }
      FUN_1078_1e9e(local_1708,unaff_SS);
    } while (local_14 < 1);
    puVar6 = local_10c0;
    puVar5 = local_16f0;
    for (iVar4 = 300; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    FUN_10b8_1356(param_1,local_10c0,unaff_SS);
    uVar3 = FUN_1400_0502(local_44c,unaff_SS,local_10c0,unaff_SS,param_4);
  } while ((char)uVar3 != '\0');
  return uVar3;
}


