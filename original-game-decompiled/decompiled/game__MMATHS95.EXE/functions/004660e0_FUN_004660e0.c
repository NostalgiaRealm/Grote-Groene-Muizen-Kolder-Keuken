
/* ==== FUN_004660e0 @ 004660e0 ==== 
 * signature: uint __stdcall FUN_004660e0(void)
 * body: 004660e0-004662af
 */

uint FUN_004660e0(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  DAT_0050fab0 = 0;
  DAT_0050faa8 = (undefined4 *)0x0;
  DAT_0050fab8 = (undefined4 *)0x0;
  DAT_0050fab4 = 0;
  DAT_0050fac0 = (undefined4 *)0x0;
  DAT_0050fabc = 0;
  DAT_0050fac8 = (undefined4 *)0x0;
  DAT_0050fac4 = 0;
  uVar1 = FUN_004f5b80((int *)0x0,0,(int *)&DAT_005172f8,1);
  if (uVar1 == 0) {
    DAT_0051a0c8 = 1;
    uVar1 = FUN_00465a60();
    if (uVar1 == 0) {
      DAT_0050faac = 0;
      uVar1 = FUN_004f5dc0((int)DAT_0050faa8);
      if ((uVar1 == 0) && (uVar1 = FUN_004f6000(DAT_0050faa8), uVar1 == 0)) {
        FUN_004662b0();
        uVar1 = FUN_004f6190((undefined *)DAT_0050faa8);
        if (uVar1 == 0) {
          iVar2 = FUN_00466420();
          piVar3 = (int *)FUN_004f6360(iVar2);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x14))(piVar3,FUN_004ba430,piVar3);
            (**(code **)(*piVar3 + 8))(piVar3);
          }
          FUN_004f62f0((int)DAT_0050faa8,(int *)&DAT_005173f8);
          FUN_004f62f0((int)DAT_0050faa8,(int *)&DAT_005173f8);
          (**(code **)*DAT_0050fab8)(DAT_0050fab8,&DAT_00517408,&DAT_0050fab4);
          (**(code **)*DAT_0050fac0)(DAT_0050fac0,&DAT_00517408,&DAT_0050fabc);
          FUN_004f62f0((int)DAT_0050faa8,(int *)&DAT_00517418);
          (**(code **)*DAT_0050fac8)(DAT_0050fac8,&DAT_00517428,&DAT_0050fac4);
          uVar1 = FUN_00465ef0(&DAT_0050fab0,&DAT_0050faac);
          if ((DAT_0050faac == 0) && (uVar4 = FUN_004f63f0((int)DAT_0050faa8), uVar4 == 0x80040016))
          {
            FUN_004b8930(1,(char *)0x0,(char *)0x0);
            DAT_0050faac = 1;
          }
          thunk_FUN_0046c6f0();
        }
      }
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  FUN_00466350();
  return uVar1;
}


