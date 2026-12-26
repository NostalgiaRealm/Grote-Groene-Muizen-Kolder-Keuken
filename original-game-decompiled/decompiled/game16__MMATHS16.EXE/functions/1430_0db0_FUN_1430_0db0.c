
/* ==== FUN_1430_0db0 @ 1430:0db0 ==== 
 * signature: undefined __stdcall16far FUN_1430_0db0(void)
 * body: 1430:0db0-1430:0e4a;1430:0e4c-1430:0e59
 */

void __stdcall16far FUN_1430_0db0(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 local_1708;
  undefined4 local_1704;
  undefined4 local_1700;
  undefined4 local_16fc;
  undefined4 local_16f8;
  undefined4 local_16f4;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  
  cVar1 = FUN_1030_0370(param_1,param_2);
  if ((cVar1 != '\0') && (*(char *)((int)param_1 + 0x16fb) == '\0')) {
    FUN_1198_0068(&local_1708,unaff_SS);
    local_1700 = param_1[2];
    FUN_1430_0d34(*(undefined2 *)(param_1 + 0x5bd),&local_1708,unaff_SS);
    param_1[3] = local_16fc;
    *param_1 = local_1708;
    param_1[1] = local_1704;
    *(undefined1 *)((int)param_1 + 0x16fb) = local_d;
    *(undefined1 *)(param_1 + 0x5bf) = local_c;
    *(undefined1 *)((int)param_1 + 0x16fd) = local_b;
    param_1[4] = local_16f8;
    param_1[5] = local_16f4;
    return;
  }
  FUN_1430_0174(param_1,param_2);
  return;
}


