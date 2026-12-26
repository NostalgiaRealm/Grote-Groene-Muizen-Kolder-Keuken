
/* ==== FUN_1008_6bce @ 1008:6bce ==== 
 * signature: undefined __cdecl16far FUN_1008_6bce(void)
 * body: 1008:6bce-1008:6bfb;1008:6bfe-1008:6c38;1008:6c3a-1008:6c7a
 */

int __cdecl16far FUN_1008_6bce(undefined2 *param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int local_8;
  
  DAT_1610_1b4c = 1;
  uVar1 = GETVERSION();
  if ((int)((uVar1 >> 8) + uVar1 * 0x100) < 0x30a) {
    local_8 = 4;
  }
  else {
    uVar1 = GETWINFLAGS((uint *)&UINT_1610_1740);
    if ((uVar1 & 2) == 0) {
      uVar2 = SETERRORMODE((uint *)&UINT_1610_1740,0x8000);
      local_8 = FUN_1008_6c7c();
      if (local_8 == 0) {
        local_8 = FUN_1008_6cf8();
        if (local_8 == 0) {
          if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
            uVar3 = FUN_1008_6d9e();
            *param_1 = (int)uVar3;
            param_1[1] = (int)((ulong)uVar3 >> 0x10);
          }
          if (DAT_1610_1b54 == 1) {
            FUN_1008_68b8();
          }
          local_8 = 0;
        }
        else {
          FUN_1008_6ed2();
        }
      }
      SETERRORMODE((uint *)&UINT_1610_1740,uVar2);
    }
    else {
      local_8 = 3;
    }
  }
  return local_8;
}


