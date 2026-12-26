
/* ==== FUN_1028_0244 @ 1028:0244 ==== 
 * signature: undefined __stdcall16far FUN_1028_0244(void)
 * body: 1028:0244-1028:0346
 */

void __stdcall16far
FUN_1028_0244(char param_1,char param_2,undefined4 *param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  char *local_6;
  undefined2 local_4;
  
  FUN_1020_0e76(&local_e,unaff_SS);
  if (param_2 != '\0') {
    if (*(int *)(param_4 + 2) != 0) {
      FUN_1020_0e90(0,&local_e,unaff_SS);
    }
    if (*(char *)(param_4 + 0x15) != '\0') {
      FUN_1020_0e90(1,&local_e,unaff_SS);
    }
    if (*(int *)(param_4 + 0xe) != 0) {
      FUN_1020_0e90(2,&local_e,unaff_SS);
    }
    if (*(int *)(param_4 + 6) != 0) {
      FUN_1020_0e90(4,&local_e,unaff_SS);
    }
    if (*(int *)(param_4 + 10) != 0) {
      FUN_1020_0e90(3,&local_e,unaff_SS);
    }
    iVar1 = FUN_13e0_06f8(param_4 + 0x18,param_5);
    if (iVar1 == 0) {
      FUN_1020_0e90(5,&local_e,unaff_SS);
    }
  }
  iVar1 = 6;
  pcVar2 = (char *)(param_4 + 0x30);
  local_4 = param_5;
  local_6 = pcVar2;
  do {
    if (*pcVar2 != '\0') {
      FUN_1020_0e90(iVar1,&local_e,unaff_SS);
    }
    if ((param_1 != '\0') && ((pcVar2[0x14] & 0xfU) != 0)) {
      FUN_1020_0e90(iVar1,&local_e,unaff_SS);
    }
    pcVar2 = pcVar2 + 0x18;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x36);
  *param_3 = local_e;
  ((undefined4 *)param_3)[1] = uStack_a;
  return;
}


