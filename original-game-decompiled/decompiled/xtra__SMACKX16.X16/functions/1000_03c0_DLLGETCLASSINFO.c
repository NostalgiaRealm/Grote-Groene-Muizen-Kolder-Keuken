
/* ==== DLLGETCLASSINFO @ 1000:03c0 ==== 
 * signature: undefined4 __stdcall16far DLLGETCLASSINFO(undefined2 * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1000:03c0-1000:04a8
 */

undefined4 __stdcall16far
DLLGETCLASSINFO(undefined2 *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  int local_a;
  
  local_12 = 0;
  local_10 = 0;
  local_e = 0;
  FUN_1000_07e0((char *)s_xtra_Smacker_____________________1018_009c + 0x414,0x1000,&local_12,
                unaff_SS);
  local_a = *param_3;
  FUN_1000_0290();
  uVar8 = (*(code *)*(undefined2 *)(local_a + 0xc))();
  *param_1 = (int)uVar8;
  param_1[1] = (int)((ulong)uVar8 >> 0x10);
  local_e._0_2_ = (undefined2 *)*param_1;
  if ((param_1[1] == 0) && ((undefined2 *)local_e == (undefined2 *)0x0)) {
    uVar3 = 2;
    uVar5 = 0x8004;
  }
  else {
    local_e._2_2_ = param_1[1];
    FUN_1000_07e0((char *)s_xtra_Smacker_____________________1018_009c + 0x414,0x1000,&local_12,
                  unaff_SS);
    puVar6 = (undefined2 *)0x10;
    uVar5 = 0;
    puVar7 = (undefined2 *)local_e;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    local_e._0_2_ = (undefined2 *)local_e + 10;
    puVar6 = (undefined2 *)0x10;
    uVar3 = 0;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = (undefined2 *)local_e;
      local_e._0_2_ = (undefined2 *)local_e + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
  }
  return CONCAT22(uVar5,uVar3);
}


