
/* ==== FUN_1310_075c @ 1310:075c ==== 
 * signature: undefined __stdcall16far FUN_1310_075c(void)
 * body: 1310:075c-1310:0782;1310:0784-1310:08a5
 */

void __stdcall16far
FUN_1310_075c(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  byte bVar1;
  uint *puVar2;
  char extraout_AH;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint *puVar4;
  undefined4 local_1e;
  undefined4 uStack_1a;
  int local_14;
  long local_12;
  undefined4 local_e;
  uint local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  local_8 = 0;
  local_4 = param_1;
  local_6 = param_3;
  if (param_1 == 0) {
    *(undefined2 *)0x536 = param_3;
    goto LAB_1310_086b;
  }
  puVar4 = (uint *)GETWINDOWLONG(unaff_CS,0xfffc);
  local_14 = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (uint *)puVar4;
  *(undefined2 *)0x536 = 0;
  FUN_1220_05fa(0,&local_e,unaff_SS,param_5);
  if ((puVar2 == (uint *)0x18f2) && (local_14 == 0x1300)) {
    GETDLGCTRLID(0x1220,param_5,param_1);
    if ((extraout_AH == -2) && (param_2 != 2)) {
      return;
    }
    if ((param_2 != 1) && (param_2 != 2)) {
      return;
    }
    local_a = 0;
    local_12 = 0;
    *(uint *)0x1ba = (uint)(param_2 == 2);
    local_8 = 1;
  }
  else if ((puVar2 != (uint *)&UINT_1610_17b2) || (local_14 != 0x1300)) {
    FUN_1248_0136(&local_1e,unaff_SS,&local_12,unaff_SS,&local_a,unaff_SS,local_6,local_e);
  }
  uVar3 = local_a & 0x7f;
  if (uVar3 == 0x40) {
LAB_1310_084f:
    if ((puVar2 != (uint *)0xbcc) || ((local_14 != 0x1248 || ((param_2 != 0 && (param_2 != 5))))))
    goto LAB_1310_086b;
  }
  else {
    if ((0x40 < uVar3) ||
       ((bVar1 = (byte)uVar3, bVar1 != 0 && ((bVar1 < 4 || (3 < (byte)(bVar1 - 4)))))))
    goto LAB_1310_086b;
    if ((puVar2 != (uint *)0x19a2) || ((local_14 != 0x1300 || ((param_2 != 8 && (param_2 != 5))))))
    goto LAB_1310_084f;
  }
  local_8 = 1;
LAB_1310_086b:
  if ((local_8 != 0) && (*(int *)&DAT_1610_01b0 == 0)) {
    if (local_12 == 0) {
      local_1e = *(undefined4 *)((int)local_e + 0x10);
      uStack_1a = *(undefined4 *)((int)local_e + 0x14);
    }
    FUN_1310_0706();
  }
  return;
}


