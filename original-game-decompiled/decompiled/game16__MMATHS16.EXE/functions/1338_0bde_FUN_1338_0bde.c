
/* ==== FUN_1338_0bde @ 1338:0bde ==== 
 * signature: undefined __stdcall16far FUN_1338_0bde(void)
 * body: 1338:0bde-1338:0c9e
 */

int __stdcall16far FUN_1338_0bde(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined1 local_52 [80];
  
  uVar4 = 0x1610;
  if (param_2 == 0 && param_1 == 0) {
    return 0;
  }
  iVar2 = param_2;
  iVar1 = LSTRCMPI(unaff_CS,0x5cf,unaff_SS,param_1);
  if (iVar1 == 0) {
    GETPROFILESTRING((uint *)&UINT_1610_1740,0x50,local_52,unaff_SS,0x5d7,unaff_SS,0x5d8,unaff_SS,
                     0x5df);
    iVar2 = LSTRCMPI((uint *)&UINT_1610_1740,0x2030,0x1608,local_52);
    if (iVar2 != 0) {
      LSTRCPY((uint *)&UINT_1610_1740,local_52,unaff_SS,0x2030);
      *(undefined2 *)&DAT_1610_05be = 1;
    }
    return 1;
  }
  iVar1 = param_2;
  iVar3 = LSTRCMPI((uint *)&UINT_1610_1740,0x5e7,unaff_SS,param_1);
  if (iVar3 == 0) {
    *(undefined2 *)&DAT_1610_05c0 = 1;
    return 2;
  }
  iVar3 = LSTRCMPI((uint *)&UINT_1610_1740,0x5ef,unaff_SS,param_1);
  if (iVar3 == 0) {
    FUN_12a8_0ecc(param_2,iVar1,iVar2,uVar4);
    FUN_12a8_11b2();
    FUN_12a8_16ea();
    iVar3 = 4;
  }
  return iVar3;
}


