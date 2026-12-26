
/* ==== FUN_1198_0846 @ 1198:0846 ==== 
 * signature: undefined __stdcall16far FUN_1198_0846(void)
 * body: 1198:0846-1198:0932
 */

int __stdcall16far FUN_1198_0846(char param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_22e [2];
  undefined1 local_22c [530];
  int local_1a;
  undefined1 local_17;
  long local_16;
  undefined1 local_12 [2];
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  long local_a;
  long local_6;
  
  local_a = 0;
  local_10 = 0;
  if (param_2._2_2_ == 0 && (undefined2 *)param_2 == (undefined2 *)0x0) {
    return 0;
  }
  local_6 = FUN_1068_0574((undefined2 *)param_2,param_2._2_2_);
  local_1a = 0;
  FUN_1010_0446(local_12,unaff_SS,(undefined2 *)param_2,param_2._2_2_);
  uVar1 = *param_2;
  local_c = ((undefined2 *)param_2)[1];
  iVar2 = local_10;
  local_e = uVar1;
  do {
    if (local_6 <= local_a) break;
    FUN_1120_0e94(0x21c,local_22e,unaff_SS);
    local_17 = 1;
    local_a = FUN_1228_082c(local_22e,unaff_SS,local_6,local_a,uVar1,local_c);
    if (local_16 != 0) {
      FUN_15a8_053a(0x4900,0x1608);
      FUN_1058_0a5e(local_16);
    }
    iVar2 = iVar2 + 1;
  } while (local_1a == 0);
  FUN_1010_0474(local_12,unaff_SS,param_2);
  if ((local_1a != 0) && (param_1 != '\0')) {
    FUN_10b8_0734(local_22c,unaff_SS,iVar2,iVar2 >> 0xf);
  }
  return local_1a;
}


