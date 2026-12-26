
/* ==== FUN_1300_054a @ 1300:054a ==== 
 * signature: undefined __stdcall16far FUN_1300_054a(void)
 * body: 1300:054a-1300:05cf
 */

void __stdcall16far FUN_1300_054a(undefined4 param_1,code *param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined2 unaff_SS;
  int local_16;
  int local_14;
  int local_12;
  undefined4 local_6;
  
  iVar1 = param_3;
  FUN_1010_0546(&local_6,unaff_SS);
  FUN_1010_0592(iVar1,param_4);
  FUN_12a0_081a();
  if (((local_16 == 6) && (iVar1 == local_14)) && (param_4 == local_12)) {
    if (param_2 != (code *)0x0) {
      cVar2 = (*(code *)param_2)(0x12a0,param_1,&local_16);
      if (cVar2 != '\0') goto LAB_1300_05c2;
    }
    FUN_1278_0b6e(iVar1,param_4);
    FUN_1260_0a02(*(undefined4 *)(iVar1 + 0x18),iVar1,param_4);
    FUN_1278_15bc(iVar1,param_4);
  }
LAB_1300_05c2:
  FUN_1010_0592(local_6);
  return;
}


