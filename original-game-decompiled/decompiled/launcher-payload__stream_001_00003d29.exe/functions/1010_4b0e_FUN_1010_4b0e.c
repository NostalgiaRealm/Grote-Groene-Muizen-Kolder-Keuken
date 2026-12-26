
/* ==== FUN_1010_4b0e @ 1010:4b0e ==== 
 * signature: undefined __cdecl16far FUN_1010_4b0e(void)
 * body: 1010:4b0e-1010:4bd0
 */

void __cdecl16far FUN_1010_4b0e(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_36 [4];
  undefined2 local_2e;
  char local_29;
  undefined1 local_24 [32];
  int local_4;
  
  uVar4 = 0x1010;
  FUN_1010_4ae6(param_1);
  if (DAT_1018_0502 != 0) {
    if (DAT_1018_053e == 0) {
      DAT_1018_053e = 0;
      uVar4 = 0x1088;
      uVar3 = param_1;
      iVar1 = SENDMESSAGE(0x1010,0,0,0,0x31);
      if (iVar1 != 0) {
        uVar4 = 0x1088;
        iVar2 = GETOBJECT(0x1088,local_36,unaff_SS,0x32);
        if (iVar2 != 0) {
          local_2e = 300;
          local_29 = DAT_1018_0530;
          if (DAT_1018_0530 != '\0') {
            uVar4 = GETDC(0x1088,param_1,iVar1,uVar3);
            uVar3 = GETDEVICECAPS(0x1088,0x5a);
            local_4 = MULDIV(0x1088,0x48,uVar3);
            local_4 = -local_4;
            RELEASEDC(0x1088,uVar4);
            local_36[0] = local_4;
            LSTRCPY(0x1088,DAT_1018_0a98,DAT_1018_0a9a,local_24);
          }
          uVar4 = 0x1088;
          DAT_1018_053e = CREATEFONTINDIRECT(0x1088,local_36);
        }
      }
    }
    if (DAT_1018_053e != 0) {
      ENUMCHILDWINDOWS(uVar4,param_1,0,0x4bd2,0x1010);
    }
  }
  return;
}


