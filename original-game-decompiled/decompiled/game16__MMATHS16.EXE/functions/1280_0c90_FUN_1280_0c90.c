
/* ==== FUN_1280_0c90 @ 1280:0c90 ==== 
 * signature: undefined __stdcall16far FUN_1280_0c90(void)
 * body: 1280:0c90-1280:0d04;1280:0d06-1280:0d55
 */

void __stdcall16far FUN_1280_0c90(char param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_32 [44];
  int local_6;
  char local_3;
  
  cVar2 = FUN_1280_0c40();
  if (cVar2 != '\0') {
    uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar3 = (int)*param_2;
    iVar1 = *(int *)(iVar3 + 8);
    local_6 = *(int *)(iVar3 + 10);
    if (local_6 != 0 || iVar1 != 0) {
      local_3 = FUN_1280_0d56(param_2);
      iVar3 = local_6;
      if (param_1 == '\0') {
        FUN_1280_0250();
        FUN_1250_0a3a(iVar1,local_6);
        if (local_3 != '\0') {
          cVar2 = FUN_1190_0000(param_2,local_32,unaff_SS);
          if (cVar2 != '\0') {
            FUN_1038_0000();
            FUN_1190_00f2(local_32,unaff_SS,param_2);
          }
        }
      }
      else {
        FUN_1278_1678(iVar1,local_6);
        FUN_10f8_0e9c(iVar1,iVar3);
        if (local_3 == '\0') {
          FUN_1280_0250();
          FUN_13b0_0114();
        }
      }
      FUN_1280_097c(param_2);
    }
  }
  return;
}


