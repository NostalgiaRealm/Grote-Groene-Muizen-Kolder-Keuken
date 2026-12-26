
/* ==== FUN_1600_621e @ 1600:621e ==== 
 * signature: undefined __stdcall16far FUN_1600_621e(void)
 * body: 1600:621e-1600:6242;1600:6244-1600:62ae
 */

undefined2 __stdcall16far FUN_1600_621e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_3;
  
  local_3 = 1;
  local_109 = 0;
  local_10a = 0;
  if ((param_1 < -0x74) || (-0x6c < param_1)) {
    if (param_1 == 0x12) {
      uVar2 = 0x424;
    }
    else if (param_1 == 10) {
      uVar2 = 0x3fc;
    }
    else if (((param_1 == -0x23) || (param_1 == -0x2b)) || (param_1 == -0x78)) {
      uVar2 = 0x410;
    }
    else {
      iVar1 = FUN_1298_0454(DAT_1610_2be8);
      FUN_10b8_084e(&local_10a,unaff_SS,iVar1,iVar1 >> 0xf);
      uVar2 = 0x406;
    }
  }
  else {
    uVar2 = 0x42e;
  }
  FUN_1420_108e(&local_10a,unaff_SS,param_2);
  iVar1 = FUN_1600_61bc(0,uVar2);
  if (iVar1 == 3) {
    DAT_1610_13df = 1;
  }
  return 0;
}


