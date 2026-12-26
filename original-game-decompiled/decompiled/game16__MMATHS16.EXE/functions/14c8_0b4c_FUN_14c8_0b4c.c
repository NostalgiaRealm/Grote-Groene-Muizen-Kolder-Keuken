
/* ==== FUN_14c8_0b4c @ 14c8:0b4c ==== 
 * signature: undefined __stdcall16far FUN_14c8_0b4c(void)
 * body: 14c8:0b4c-14c8:0be9
 */

int __stdcall16far
FUN_14c8_0b4c(undefined2 param_1,undefined4 param_2,ulong param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_SS;
  bool bVar3;
  undefined1 local_1a [12];
  int local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_14c8_0742(local_1a,unaff_SS);
  uVar2 = (uint)((qword)param_3 % 0x22);
  local_e = FUN_14c8_0766(0x10,1,param_3 / 0x22 << 6,param_2,param_4,local_1a,unaff_SS);
  local_a = CONCAT22(uVar2 >> 7,
                     (int)(CONCAT12((uVar2 >> 6 & 1) != 0,
                                    (int)(CONCAT12((uVar2 >> 5 & 1) != 0,
                                                   (int)(CONCAT12((uVar2 >> 4 & 1) != 0,
                                                                  (int)(CONCAT12((uVar2 >> 3 & 1) !=
                                                                                 0,(int)(CONCAT12((
                                                  uVar2 >> 2 & 1) != 0,
                                                  (int)(CONCAT12((uVar2 >> 1 & 1) != 0,
                                                                 (int)(CONCAT12((uVar2 & 1) != 0,
                                                                                local_e) >> 1)) >> 1
                                                       )) >> 1)) >> 1)) >> 1)) >> 1)) >> 1));
  local_6 = param_2;
  local_c = uVar2;
  while (local_a != 0) {
    local_a = local_a + -1;
    FUN_14c8_0ab2(local_6);
    bVar3 = 0xfe < local_6._1_1_;
    cVar1 = local_6._1_1_ + 1;
    local_6 = CONCAT22(local_6._2_2_ + (-(uint)bVar3 & 0xd0),CONCAT11(cVar1,(undefined1)local_6));
  }
  return local_e * 2;
}


