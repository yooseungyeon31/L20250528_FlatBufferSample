#include <iostream>
#include "flatbuffers/flatbuffers.h"
#include "monster_generated.h" //Byte Array <-> Object Utility function

//using namespace flatbuffers;

int main()
{
	flatbuffers::FlatBufferBuilder builder;
	//데이터를 builder에 넣어 이진 데이터로 바꿈
	auto monster = CreateMonsterDirect(builder, "박기원", 100,40,40,"Gun",1);
	//직렬화 마무리하고 플랫버퍼의 시작점 정렬
	builder.Finish(monster);
	//완성된 데이터의 시작주소 가져옴
	const uint8_t* flatbuffer = builder.GetBufferPointer();
	//send

	//recv 출력단계
	//객체포인터로 변환
	const auto snowman = GetMonster(flatbuffer);

	std::cout << snowman->name()->c_str() << std::endl;
	std::cout << snowman->health() << std::endl;
	std::cout << snowman->exp() << std::endl;
	std::cout << snowman->gold() << std::endl;
	std::cout << snowman->weapon()->c_str() << std::endl;
	std::cout << snowman->level() << std::endl;


	return 0;

}