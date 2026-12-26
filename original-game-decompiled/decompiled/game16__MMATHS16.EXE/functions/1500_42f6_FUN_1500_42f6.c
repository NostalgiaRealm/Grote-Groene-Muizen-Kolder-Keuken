
/* ==== FUN_1500_42f6 @ 1500:42f6 ==== 
 * signature: undefined __stdcall16far FUN_1500_42f6(void)
 * body: 1500:42f6-1500:43bc;1500:43be-1500:43c5
 */

undefined2 __stdcall16far FUN_1500_42f6(char param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  undefined2 uStack_24;
  int local_6;
  
  if (*(int *)0x8784 == 2) {
    if (param_1 == '\0') {
      uStack_24 = 0x4373;
      cVar4 = FUN_1500_3dd2();
    }
    else {
      uStack_24 = 0x435e;
      cVar4 = FUN_1500_3c86();
    }
    if (cVar4 != '\0') {
      iVar3 = ((int *)param_2)[1];
      puVar5 = (undefined4 *)(local_6 * 0x10 + *param_2 + 0x14);
      puVar7 = (undefined4 *)&uStack_24;
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar1;
      }
      FUN_1500_3c64();
      FUN_10c8_040a();
      return 1;
    }
  }
  else {
    FUN_1500_64f4();
  }
  return 0;
}


