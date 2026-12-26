
/* ==== FUN_1488_0ffa @ 1488:0ffa ==== 
 * signature: undefined __stdcall16far FUN_1488_0ffa(void)
 * body: 1488:0ffa-1488:102c;1488:102e-1488:107e;1488:1080-1488:10bf
 */

long __stdcall16far FUN_1488_0ffa(undefined2 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar2 = FUN_11c0_0118(param_3);
  if (lVar2 != 0) {
    lVar3 = FUN_11a8_033a(0x14,0x4d563933);
    if (lVar3 != 0) {
      iVar1 = FUN_1388_0ec6(0,lVar2,lVar3);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        uVar4 = 0;
        lVar2 = FUN_1388_0a08(0x4b45592a,lVar3);
        if (lVar2 != -1) {
          uVar4 = FUN_12c0_04fc(0x14);
        }
        FUN_10c8_10f4(uVar4,lVar3);
      }
      else {
        FUN_10c8_0b38(lVar3);
        lVar3 = 0;
      }
      return lVar3;
    }
    FUN_11c0_002e(lVar2);
  }
  *param_2 = -0x29;
  return 0;
}


