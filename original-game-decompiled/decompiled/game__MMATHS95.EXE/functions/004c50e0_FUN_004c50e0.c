
/* ==== FUN_004c50e0 @ 004c50e0 ==== 
 * signature: uint __stdcall FUN_004c50e0(int * param_1)
 * body: 004c50e0-004c514b
 */

uint FUN_004c50e0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  uint3 uVar4;
  
  uVar3 = in_EAX & 0xffffff00;
  iVar2 = *param_1;
  switch((int)*(short *)(iVar2 + 6)) {
  case 1:
  case 3:
  case 0xf:
  case 0xff:
    iVar1 = iVar2 + 8 + *(short *)(iVar2 + 6) * 8;
    uVar4 = (uint3)((uint)iVar1 >> 8);
    if ((((*(short *)(iVar2 + 10) == -1) && (*(short *)(iVar2 + 0xc) == -1)) &&
        (*(short *)(iVar2 + 0xe) == -1)) &&
       (((*(short *)(iVar1 + 2) == 0 && (*(short *)(iVar1 + 4) == 0)) &&
        (*(short *)(iVar1 + 6) == 0)))) {
      return CONCAT31(uVar4,1);
    }
    uVar3 = (uint)uVar4 << 8;
  }
  return uVar3;
}


