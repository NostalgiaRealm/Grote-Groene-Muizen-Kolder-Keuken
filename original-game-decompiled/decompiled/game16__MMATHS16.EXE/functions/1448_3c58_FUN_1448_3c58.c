
/* ==== FUN_1448_3c58 @ 1448:3c58 ==== 
 * signature: undefined __stdcall16far FUN_1448_3c58(void)
 * body: 1448:3c58-1448:3cae;1448:3cb0-1448:3d1c;1448:3d1e-1448:3d4c
 */

undefined4 __stdcall16far FUN_1448_3c58(undefined2 *param_1,long *param_2)

{
  long *plVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 local_12;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 uStack_8;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  plVar1 = (long *)param_2;
  uStack_8 = 0;
  local_12 = 0;
  if (((int)plVar1[2] == 0) && (*(int *)((int)plVar1 + 10) == 0)) {
    FUN_1448_3c06(plVar1,uVar2);
  }
  lVar3 = 0;
  if (plVar1[1] == 0x243) {
    if ((*param_2 == 0x234) || (*param_2 == 0x240)) {
      if (plVar1[2] != 0) {
        local_12 = FUN_1568_0af6(plVar1[2]);
      }
      lVar3 = FUN_1068_082c(0,0x1706);
      if (lVar3 == 0) {
        local_a = 2;
        uStack_8 = 0x8004;
      }
      else {
        uVar4 = FUN_1448_195c(lVar3);
        FUN_1188_07d6(1,uVar4);
        *(undefined4 *)((int)uVar4 + 8) = local_12;
        FUN_1448_1980(lVar3);
        local_a = 0;
      }
      goto LAB_1448_3d2c;
    }
    local_a = 0xbbb;
  }
  else {
    local_a = 0xbbc;
  }
  uStack_8 = 0x8004;
LAB_1448_3d2c:
  uStack_c = (undefined2)((ulong)lVar3 >> 0x10);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined4 *)((undefined2 *)param_1 + 2) = 0;
  *param_1 = (int)lVar3;
  ((undefined2 *)param_1)[1] = uStack_c;
  return CONCAT22(uStack_8,local_a);
}


