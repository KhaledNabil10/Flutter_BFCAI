import 'package:flutter/material.dart';
import 'package:task_sec_3/widget/app_button.dart';

class ProfileScreenBody extends StatelessWidget {
  const ProfileScreenBody({super.key});

  @override
  Widget build(BuildContext context) {
    final extras = ModalRoute.of(context)!.settings.arguments as List<String>;

    return Padding(
      padding: const EdgeInsets.all(16),
      child: Column(
        mainAxisAlignment: MainAxisAlignment.center,
        spacing: 24,
        children: [
          ClipOval(
            child: Image.network(
              width: 200,
              height: 200,
              fit: BoxFit.cover,
              'https://image.tmdb.org/t/p/w780/aeEu9FsRrJWhM12n8NUKXFc5OeE.jpg',
            ),
          ),
          SizedBox(
            width: 320,
            child: Text(
              'Hi, I am ${extras[0]}, ${extras[1]}',
              textAlign: TextAlign.center,
              style: TextStyle(
                fontSize: 32,
                fontWeight: FontWeight.bold,
                color: Color(0xff21234d),
              ),
            ),
          ),
          Text(
            extras[2],
            textAlign: TextAlign.center,
            style: TextStyle(fontSize: 16, color: Color(0xff21234d)),
          ),
          KHButton(text: 'Download Resume', onPressed: () {}),
        ],
      ),
    );
  }
}
