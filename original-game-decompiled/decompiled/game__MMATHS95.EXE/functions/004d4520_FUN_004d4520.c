
/* ==== FUN_004d4520 @ 004d4520 ==== 
 * signature: undefined __stdcall FUN_004d4520(void)
 * body: 004d4520-004d465c
 */

void FUN_004d4520(void)

{
  undefined4 uVar1;
  int iVar2;
  size_t _Size;
  uint *puVar3;
  short sVar4;
  short local_c;
  short local_a;
  int local_8;
  uint *local_4;
  
  uVar1 = FUN_00436ba0((byte *)&local_8,&local_a);
  if ((char)uVar1 == '\0') {
    FUN_004d55b0(3);
    return;
  }
  if (local_a < 0x4f) {
    if (local_a == 0x4e) {
      sVar4 = 3;
    }
    else if (local_a == 0x37) {
      sVar4 = 2;
    }
    else {
      if (local_a != 0x38) goto LAB_004d456b;
      sVar4 = 1;
    }
  }
  else if (local_a == 0x69) {
    sVar4 = 5;
  }
  else {
    if (local_a != 0x1ac) {
LAB_004d456b:
      FUN_004d55b0(0x21);
      return;
    }
    sVar4 = 4;
  }
  uVar1 = FUN_00436ba0((byte *)&local_8,&local_c);
  if (((char)uVar1 == '\0') || (local_c != 0x19)) {
    FUN_004d55b0(0xf);
  }
  else {
    iVar2 = FUN_004d5410(DAT_005107ea);
    _Size = iVar2 - DAT_005107ea[2];
    puVar3 = (uint *)FUN_00410fa0(_Size + 1,1);
    if (puVar3 != (uint *)0x0) {
      FID_conflict__memcpy
                ((void *)*puVar3,(void *)(*(int *)DAT_005107ea[1] + DAT_005107ea[2]),_Size);
      *(undefined1 *)(*puVar3 + _Size) = 0;
      FUN_004d4420(1,puVar3);
      if (DAT_005107e8 == 0) {
        FUN_004462b0(sVar4);
        FUN_004398b0(0x5d,0);
      }
      FUN_0040eb00(puVar3);
      while (FUN_00436b80((byte *)&local_8), local_8 != 0) {
        FUN_0040eb40(local_8,local_4);
      }
    }
  }
  return;
}


