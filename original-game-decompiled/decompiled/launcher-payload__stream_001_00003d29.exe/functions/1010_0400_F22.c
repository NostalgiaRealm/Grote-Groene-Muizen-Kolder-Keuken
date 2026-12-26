
/* ==== F22 @ 1010:0400 ==== 
 * signature: undefined __stdcall16far F22(void)
 * body: 1010:0400-1010:04f9
 */

undefined2 __stdcall16far F22(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_146 [256];
  undefined1 local_46 [32];
  char local_26 [34];
  undefined2 local_4;
  
  uVar3 = 0x1018;
  uVar2 = *(undefined2 *)(param_1 + 0x1a);
  local_4 = uVar2;
  FUN_1010_2256(local_26);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(local_46);
  local_4 = uVar2;
  FUN_1010_2256(0xdac,0x1018,uVar1,uVar2,uVar3);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(local_146);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(0xcac,0x1018,uVar1,uVar2);
  local_4 = uVar2;
  FUN_1010_2256(0xfac,0x1018,uVar1,uVar2);
  DAT_1018_0eac = '\0';
  if (DAT_1018_0fac == '\0') {
    FUN_1010_27e0(0xdac,0x1018,0xeac,0x1018);
  }
  else {
    DAT_1018_08e6 = 1;
    DIALOGBOX(0x1010,0x229a,0x1010,*(undefined2 *)(param_1 + 2),0x67,0);
  }
  if ((DAT_1018_0eac != '\0') && (local_26[0] != '0')) {
    FUN_1010_24b8(0xeac,0x1018);
  }
  FUN_1010_1e46(local_46);
  return 0;
}


