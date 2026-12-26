
/* ==== FUN_1400_0d9a @ 1400:0d9a ==== 
 * signature: undefined __stdcall16far FUN_1400_0d9a(void)
 * body: 1400:0d9a-1400:0e34
 */

void __stdcall16far FUN_1400_0d9a(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_171c [8];
  long local_1714;
  undefined1 local_1704 [4772];
  undefined1 local_460 [1080];
  int local_28;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_12;
  undefined2 local_4;
  
  FUN_12e8_01ae(param_1,param_2);
  local_16 = param_1;
  local_14 = param_2;
  local_12 = 0;
  FUN_1198_0068(local_171c,unaff_SS);
  local_4 = 0;
  local_1714 = *(long *)((int)DAT_1610_29f8 + 8);
  if (local_1714 != 0) {
    cVar1 = FUN_1030_0370(local_171c,unaff_SS);
    while ((cVar1 == '\0' && (FUN_1078_1e9e(local_171c,unaff_SS), local_28 <= param_3))) {
      if (param_4 <= local_28) {
        FUN_1400_0502(local_460,unaff_SS,local_1704,unaff_SS,&local_16,unaff_SS);
      }
      cVar1 = FUN_1030_0370(local_171c,unaff_SS);
    }
  }
  return;
}


