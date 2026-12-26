
/* ==== FUN_00436060 @ 00436060 ==== 
 * signature: int __stdcall FUN_00436060(short param_1)
 * body: 00436060-00436158
 */

int FUN_00436060(short param_1)

{
  int iVar1;
  short sVar3;
  int iVar2;
  ushort uVar4;
  undefined2 uVar5;
  
  iVar1 = (int)param_1;
  sVar3 = param_1 >> 0xf;
  if (iVar1 < 0x4f) {
    if (iVar1 == 0x4e) {
      return CONCAT22(sVar3,2);
    }
    iVar2 = iVar1 + -0x33;
    uVar4 = (ushort)((uint)iVar2 >> 0x10);
    switch(iVar2) {
    case 0:
      return CONCAT22(uVar4,10);
    case 1:
      return CONCAT22(uVar4,0xb);
    case 2:
      return CONCAT22(uVar4,0xc);
    case 3:
      return CONCAT22(uVar4,0xd);
    case 4:
      return CONCAT22(uVar4,1);
    case 5:
      return (uint)uVar4 << 0x10;
    }
  }
  else if (iVar1 < 0x1ad) {
    if (iVar1 == 0x1ac) {
      return CONCAT22(sVar3,3);
    }
    iVar2 = iVar1;
    if (iVar1 == 0x69) {
      return CONCAT22(sVar3,4);
    }
  }
  else {
    iVar2 = iVar1 + -0x1c1;
    uVar5 = (undefined2)((uint)iVar2 >> 0x10);
    switch(iVar1) {
    case 0x1c1:
      return CONCAT22(uVar5,0xe);
    case 0x1c2:
      return CONCAT22(uVar5,0xf);
    case 0x282:
      return CONCAT22(uVar5,5);
    case 0x283:
      return CONCAT22(uVar5,7);
    case 0x284:
      return CONCAT22(uVar5,8);
    case 0x285:
      return CONCAT22(uVar5,6);
    case 0x286:
      return CONCAT22(uVar5,9);
    case 0x288:
      return CONCAT22(uVar5,0x10);
    case 0x289:
      return CONCAT22(uVar5,0x11);
    case 0x28a:
      return CONCAT22(uVar5,0x13);
    case 0x28b:
      return CONCAT22(uVar5,0x12);
    case 0x28c:
      return CONCAT22(uVar5,0x14);
    case 0x28d:
      return CONCAT22(uVar5,0x16);
    case 0x28e:
      return CONCAT22(uVar5,0x15);
    case 0x298:
      return CONCAT22(uVar5,0x17);
    case 0x299:
      return CONCAT22(uVar5,0x18);
    }
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),0xffff);
}


