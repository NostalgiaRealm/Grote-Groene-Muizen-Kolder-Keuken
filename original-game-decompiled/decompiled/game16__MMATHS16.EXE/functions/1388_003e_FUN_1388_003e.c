
/* ==== FUN_1388_003e @ 1388:003e ==== 
 * signature: undefined __stdcall16far FUN_1388_003e(void)
 * body: 1388:003e-1388:006e;1388:0070-1388:00f0
 */

undefined2 __stdcall16far
FUN_1388_003e(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined1 local_a [3];
  undefined1 local_7;
  undefined4 local_6;
  
  puVar5 = param_4;
  uVar4 = param_5;
  uVar2 = FUN_10c8_10e6(param_2,param_3);
  local_7 = (undefined1)uVar2;
  cVar1 = FUN_10c8_06c0(0,uVar2,puVar5,uVar4);
  if (cVar1 != '\0') {
    FUN_1010_0446(local_a,unaff_SS,param_4,param_5);
    uVar4 = param_2;
    uVar2 = param_3;
    local_6 = FUN_1068_0574(param_4,param_5);
    iVar3 = FUN_1388_1ae2(local_6,param_1,uVar4,uVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_1388_1b6e(local_6,*param_4,param_2,param_3);
      if (iVar3 == 0) {
        FUN_11d8_01d0(param_2,param_3);
      }
    }
    FUN_1010_0474(local_a,unaff_SS,param_4,param_5);
    cVar1 = FUN_10c8_06c0(1,CONCAT11(extraout_AH,local_7),param_4,param_5);
    if (cVar1 != '\0') {
      uVar4 = FUN_1080_0dec(param_2,param_3);
      return uVar4;
    }
  }
  return 0xffff;
}


